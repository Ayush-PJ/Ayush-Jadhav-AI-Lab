# Assignment 1 — Uninformed and Informed Search

This assignment contains three graph-search problems. Every program is standalone and menu-driven. It reports the selected route, cost or hops, expanded nodes, and elapsed time.

| Problem | Scenario | Algorithms |
|---|---|---|
| 1 | Smart Campus Navigation | BFS, DFS, Depth-Limited DFS, Greedy Best-First, A* |
| 2 | Medical Emergency Route Planning | BFS, Uniform Cost Search, Greedy Best-First, A* |
| 3 | Robot Vacuum Navigation | BFS, DFS, Greedy Best-First, A* |

Compile each `.cpp` source using a C++17 compiler. Problem-specific documentation is located beside each source file.

**Comparison reminder:** BFS minimizes edge count, not weighted path cost. UCS minimizes accumulated edge cost for non-negative edge weights. A* combines cost-so-far and a heuristic. Greedy Best-First uses only its heuristic and is not generally optimal. DFS depends on traversal order.
