# AI Laboratory Assignments — C++17

**Student:** Ayush Jadhav  
**Class:** TY | **Division:** B | **Roll No.:** 60  
**PRN:** 12412668  
**Language:** C++17

This public repository contains nine standalone C++17 programs covering four AI laboratory assignments. The problem scenarios and algorithm coverage are based on the reference ZIP supplied for this task. The Java implementations have been rewritten in C++; the programs here are independent educational implementations, not verbatim translations.

## Assignments

### Assignment 1 — Uninformed and Informed Search
1. Smart Campus Navigation — BFS, DFS, Depth-Limited DFS, Greedy Best-First, A*
2. Medical Emergency Route Planning — BFS, Uniform Cost Search, Greedy Best-First, A*
3. Robot Vacuum Navigation — BFS, DFS, Greedy Best-First, A*

### Assignment 2 — Search, CSP and Game Playing
4. 10×10 Grid Maze — BFS, Greedy Manhattan, A* Manhattan, A* Euclidean
6. 6-City Travelling Salesman Problem — Hill Climbing, Tabu Search, exact benchmark
7. 7-Region Map Coloring — Backtracking, Forward Checking, MRV
9. Game Tree — Minimax, Alpha-Beta Pruning, Quiescence Search

### Assignment 3 — Constraint Satisfaction
Four-Region Map Coloring — Backtracking, Forward Checking, MRV, and a two-color unsatisfiable test.

### Assignment 4 — Local Search and Optimization
Genetic Algorithm (Blocks World permutation), Ant Colony Optimization (20-city TSP), and Particle Swarm Optimization (5-D Rastrigin).

## Compile and run

Install a C++17 compiler (GCC, Clang, or Visual Studio). Open a terminal in the directory containing the desired source file.

**Linux / macOS / WSL**
```bash
g++ -std=c++17 -O2 -Wall -Wextra Program.cpp -o program
./program
```

**Windows (MinGW)**
```powershell
g++ -std=c++17 -O2 -Wall -Wextra Program.cpp -o program.exe
.\program.exe
```

Every program has an interactive menu. See the README in each problem folder for its aim, model, algorithms, and limitations.

## Important notes
- Runtime and node counts depend on the computer and compiler.
- Randomized optimization uses a fixed seed for repeatable runs with this implementation; its exact output may differ from Java because random-number generators differ.
- A* optimality requires a suitable admissible/consistent heuristic. Greedy Best-First and DFS are not generally optimal.
- Assignment 4 GA models the target block arrangement as a permutation problem. It is an educational abstraction, not a full symbolic Blocks World planner.
- These are lab-learning implementations. Review the code and be ready to explain the algorithm and its assumptions.

## Repository layout
- `Assignment1/` — three graph-search programs
- `Assignment2/` — maze, TSP, map-coloring, and game-tree programs
- `Assignment3/` — four-region CSP
- `Assignment4/` — GA, ACO and PSO
