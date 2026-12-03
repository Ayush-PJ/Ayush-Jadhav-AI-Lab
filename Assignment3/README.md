# Assignment 3 — Four-Region Map Coloring CSP

## Problem formulation
The variables are regions A, B, C and D. The available colors are Red, Green and Blue. Adjacent regions must have different colors. The constraints are A-B, A-C, B-C, B-D and C-D.

## Algorithms
- Plain Backtracking
- Backtracking with Forward Checking
- Backtracking with Forward Checking and Minimum Remaining Values (MRV)

The menu shows a valid coloring when one exists, assignments, backtracks and runtime. It also runs a two-color case to demonstrate an unsatisfiable instance: A, B and C form a triangle and therefore need three distinct colors.

## Build and run
```bash
g++ -std=c++17 -O2 FourRegionCSP.cpp -o csp
./csp
```
