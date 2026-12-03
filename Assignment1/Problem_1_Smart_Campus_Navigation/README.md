# Problem 1 — Smart Campus Navigation

## Aim
Compare graph-search strategies for finding routes between campus locations. Vertices represent locations; undirected weighted edges represent walking distance in meters.

## Campus locations
Hostel, Cafeteria, Sports Complex, Academic Block, Auditorium, Library, and Research Annex. The Research Annex is deliberately disconnected to demonstrate an unreachable goal.

## Algorithms
- **Breadth-First Search (BFS):** explores level by level and returns a path with the fewest hops; it does not necessarily minimize weighted distance.
- **Depth-First Search (DFS):** explores a branch deeply before backtracking; its path depends on traversal order.
- **Depth-Limited DFS (DLS):** DFS with a user-selected depth boundary.
- **Greedy Best-First Search:** selects the next frontier node using the estimated remaining distance.
- **A* Search:** evaluates `f(n) = g(n) + h(n)`, where `g(n)` is the distance already travelled and `h(n)` estimates the remaining distance.

## Features
Display locations, run an individual algorithm, compare all algorithms, block/unblock a direct walkway, and change start and goal IDs.

## Build and run
```bash
g++ -std=c++17 -O2 SmartCampusNavigation.cpp -o campus
./campus
```

A* is optimal only when the heuristic meets the required conditions. The heuristic values in this teaching example are illustrative.
