# Problem 7 — Seven-Region Map Coloring CSP

## Aim
Assign colors to seven regions while ensuring adjacent regions have different colors.

## CSP elements
- **Variables:** North, South, East, Central, Coastal, Highland and West.
- **Domain:** Red, Green and Blue are used by default; Yellow is also defined in the program.
- **Constraints:** represented by the adjacency list in the C++ source.

## Algorithms
1. **Plain Backtracking:** assigns variables in a fixed order and backtracks on conflicts.
2. **Forward Checking:** removes a chosen color from the domains of adjacent unassigned variables and detects empty domains.
3. **Forward Checking + MRV:** chooses the unassigned variable with the fewest currently available colors.

The menu compares assignments attempted, backtracks, solution status and elapsed time.

## Build and run
```bash
g++ -std=c++17 -O2 MapColoringCSP.cpp -o mapcsp
./mapcsp
```
