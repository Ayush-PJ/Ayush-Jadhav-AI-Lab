# AI Laboratory Assignments — C++17

**Student:** Ayush Jadhav  
**Class:** TY | **Division:** B | **Roll No.:** 60  
**PRN:** 12412668  
**Language:** C++17

This repository contains independent C++17 implementations of the AI laboratory problems in four assignments. The problem scenarios and algorithm coverage are based on the supplied reference archive; the programs are rewritten for C++17 rather than copied as Java source.

## Assignments

### Assignment 1 — Uninformed and Informed Search
- Problem 1: Smart Campus Navigation — BFS, DFS, depth-limited DFS, Greedy Best-First, A*
- Problem 2: Medical Emergency Route Planning — BFS, UCS, Greedy Best-First, A*
- Problem 3: Robot Vacuum Navigation — BFS, DFS, Greedy Best-First, A*

### Assignment 2 — Informed Search Strategies
- Problem 4: 10x10 Grid Maze — BFS, Greedy Manhattan, A* Manhattan and Euclidean
- Problem 6: 6-City TSP — Hill Climbing and Tabu Search
- Problem 7: 7-Region Map Coloring — Backtracking, Forward Checking, MRV
- Problem 9: Game Tree — Minimax, Alpha-Beta and Quiescence Search

### Assignment 3 — Constraint Satisfaction
- Four-region map coloring — Backtracking, Forward Checking and MRV

### Assignment 4 — Local Search and Optimization
- Genetic Algorithm — Blocks World
- Ant Colony Optimization — 20-city TSP
- Particle Swarm Optimization — 5-D Rastrigin function

## Build and run

Each folder contains a standalone C++ source file. Compile with a C++17 compiler:

    g++ -std=c++17 -O2 -Wall -Wextra Problem.cpp -o problem
    ./problem

On Windows, run the generated .exe from PowerShell or Command Prompt.

## Notes
- Runtime measurements depend on the machine and compiler.
- Stochastic methods use fixed seeds where reproducibility is useful. Different language RNGs can produce different numeric results from the reference Java run.
- Heuristic search optimality depends on the heuristic and graph assumptions.
- These are educational implementations; review each problem README for its model, assumptions and algorithms.
