# Problem 4 — A* 10×10 Grid Maze

## Aim
Find a path from S at (0,0) to G at (9,8) in a 10×10 grid. A `#` cell is blocked and a `.` cell is traversable.

## Algorithms
- **BFS:** shortest path in number of moves for an unweighted grid.
- **Greedy Best-First:** uses Manhattan distance to guide the search; not guaranteed optimal.
- **A* Manhattan:** uses `h = |row-goalRow| + |col-goalCol|`.
- **A* Euclidean:** uses straight-line distance as the heuristic.

The menu displays the maze, runs one algorithm, compares all, or blocks/restores the goal cell to test failure handling. The result includes path coordinates, path length, expanded nodes and elapsed time.

## Build and run
```bash
g++ -std=c++17 -O2 GridMaze.cpp -o maze
./maze
```
