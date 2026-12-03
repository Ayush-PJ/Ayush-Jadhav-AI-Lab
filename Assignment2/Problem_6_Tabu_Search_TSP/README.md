# Problem 6 — Tabu Search for a 6-City Travelling Salesman Problem

## Aim
Compare Hill Climbing and Tabu Search on a fixed symmetric distance matrix for Pune, Mumbai, Nashik, Shirdi, Satara and Kolhapur.

## Algorithms
- **Hill Climbing:** examines swap-neighbours and moves to an improving tour until no improving neighbour remains.
- **Tabu Search:** explores candidate swaps while keeping a short-term tabu list; an aspiration condition allows a tabu move when it beats the best tour found.
- **Exact benchmark:** enumerates tours with Pune fixed to calculate the exact best route for this six-city instance.

The program prints the tour and total distance. The distance matrix is a fixed teaching dataset, not live travel distances.

## Build and run
```bash
g++ -std=c++17 -O2 TSPSolver.cpp -o tsp
./tsp
```
