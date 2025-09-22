#include <iostream>
#include <cmath>
#include <limits>

using namespace std;

/*
Title: Fermat's Last Theorem Near Misses Finder
Filename: fermat_near_misses.cpp
External Files: None
External Files Created: None
Programmers: Tirumala Rao Mundru, Vamshi Kumar Varaganti
Course Number and Section: FA25-CPSC-60500-001
Date: 9/21/2025
Description: This program helps an interactive user search for near misses of the form (x, y, z, n, k) in the formula 
             x^n + y^n = z^n, where x, y, z, n, k are positive integers, with 2 < n < 12, and 10 <= x, y <= k.
             The program finds and displays the smallest relative miss for the given range of values.
Resources: None
*/

// Function to compute the power with overflow check
bool safe_pow(long long base, int exp, long long &result) {
    result = 1;
    for (int i = 0; i < exp; ++i) {
        if (result > numeric_limits<long long>::max() / base) {
            return false;
        }   
        result *= base;
    }
    return true;
}

int main() {
    int n, k;
    cout << "Enter the value for n (2 < n < 12): ";
    cin >> n;
    if (n <= 2 || n >= 12) {
        cerr << "Invalid value for n. Must be between 2 and 12." << endl;
        return 1;
    }

    cout << "Enter the value for k (k > 10): ";
    cin >> k;
    if (k <= 10) {
        cerr << "Invalid value for k. Must be greater than 10." << endl;
        return 1;
    }

    double smallestRelativeMiss = numeric_limits<double>::max();
    int bestX = 0, bestY = 0, bestZ = 0;
    long long bestMiss = 0;

    for (int x = 10; x <= k; ++x) {
        for (int y = 10; y <= k; ++y) {
            long long xn, yn, sum;
            if (!safe_pow(x, n, xn) || !safe_pow(y, n, yn)) {
                continue; // skip if overflow
            }
            sum = xn + yn;

            long long zn, z1n;
            int z = pow(sum, 1.0 / n);
            if (!safe_pow(z, n, zn) || !safe_pow(z + 1, n, z1n)) {
                continue; // skip if overflow
            }

            long long miss1 = abs(sum - zn);
            long long miss2 = abs(z1n - sum);
            long long miss = min(miss1, miss2);

            double relativeMiss = static_cast<double>(miss) / sum;

            if (relativeMiss < smallestRelativeMiss) {
                smallestRelativeMiss = relativeMiss;
                bestX = x;
                bestY = y;
                bestZ = z;
                bestMiss = miss;

                cout << "New smallest miss found:" << endl;
                cout << "x: " << bestX << ", y: " << bestY << ", z: " << bestZ 
                     << ", Absolute Miss: " << bestMiss 
                     << ", Relative Miss: " << smallestRelativeMiss * 100 << "%" << endl;
            }
        }
    }

    cout << "Smallest miss overall:" << endl;
    cout << "x: " << bestX << ", y: " << bestY << ", z: " << bestZ 
         << ", Absolute Miss: " << bestMiss 
         << ", Relative Miss: " << smallestRelativeMiss * 100 << "%" << endl;

    return 0;
}
