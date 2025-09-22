# Fermat’s Last Theorem Near Miss Finder (C++)

## Introduction
This C++ program explores **near misses** to Fermat’s Last Theorem, which states:

```
x^n + y^n = z^n has no integer solutions for n > 2
```

Instead of searching for exact integer solutions (which are impossible), the program identifies cases where `x^n + y^n` comes *very close* to some integer `z^n`. The program calculates and reports the smallest relative miss for a user-defined search range.

## Features
- Accepts user input for:
  - **Exponent (n):** must be between 3 and 11.
  - **Upper bound (k):** must be greater than 10.
- Iterates through values of `x` and `y` in the range `[10, k]`.
- Computes near misses using safe exponentiation with overflow protection.
- Displays intermediate updates whenever a new smallest miss is found.
- Outputs the **overall smallest relative miss**.

## Requirements
- A working C++ compiler (e.g., `g++`, `clang++`, or MSVC).
- C++11 or later (program uses `long long` and `<limits>`).

## Getting Started
1. Clone the repository:
   ```bash
   git clone https://github.com/TirumalaRaoMundru/Assignment-1
   cd Assignment-1
   ```

## How to Compile
Using `g++`:
```bash
g++ -o fermat_near_misses fermat_near_misses.cpp -std=c++11
```

Or Directly run the below command

## How to Run
Execute the program:
```bash
./fermat_near_misses
```

You will be prompted for two inputs:
1. `n` → exponent (must be between 3 and 11)  
2. `k` → maximum value for x and y (must be greater than 10)

## Example Run
```
Enter the value for n (2 < n < 12): 4
Enter the value for k (k > 10): 18
New smallest miss found:
x: 10, y: 10, z: 13, Absolute Miss: 1521, Relative Miss: 0.23761%
New smallest miss found:
x: 12, y: 15, z: 19, Absolute Miss: 874, Relative Miss: 0.05413%
...
Smallest miss overall:
x: 12, y: 15, z: 19, Absolute Miss: 874, Relative Miss: 0.05413%
```

## Limitations
- Large values of `k` may be computationally expensive due to quadratic iteration (`O(k^2)`).
- Exponentiation is capped by `long long` range; very large values may be skipped.
- Relative miss precision depends on floating-point calculations.

## Authors
- **Tirumala Rao Mundru**  
- **Vamshi Kumar Varaganti**
