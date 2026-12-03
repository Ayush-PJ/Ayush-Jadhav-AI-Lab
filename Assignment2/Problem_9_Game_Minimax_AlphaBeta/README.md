# Problem 9 — Minimax, Alpha-Beta Pruning and Quiescence Search

## Aim
Demonstrate adversarial search on a fixed binary game tree with depth four. The root is a maximizing player and levels alternate between maximizing and minimizing.

## Algorithms
- **Minimax:** evaluates all leaf outcomes and selects the best move assuming an optimal opponent.
- **Alpha-Beta Pruning:** skips branches that cannot affect the final minimax choice.
- **Quiescence Search:** in this example, marked noisy leaves are given a stabilized evaluation to illustrate extending unstable positions and the horizon effect.

The program reports the score, selected root move, evaluated nodes, pruned branches, quiescence extensions and elapsed time.

## Build and run
```bash
g++ -std=c++17 -O2 GameTreeSearch.cpp -o gametree
./gametree
```

This is a fixed illustrative game tree, not a complete chess or checkers engine.
