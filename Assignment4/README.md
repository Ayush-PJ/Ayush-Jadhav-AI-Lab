# Assignment 4 — Genetic Algorithm, Ant Colony Optimization and Particle Swarm Optimization

The program demonstrates three population-based optimization methods.

## 1. Genetic Algorithm — Blocks World permutation
A permutation chromosome represents a five-block order. The fitness counts the positions matching the target reverse order. The program includes population initialization, selection, crossover, mutation and elitism. This is a compact permutation abstraction, not a full symbolic action planner for Blocks World.

## 2. Ant Colony Optimization — 20-City TSP
Twenty 2-D points are generated reproducibly. Ants construct tours using pheromone intensity and inverse distance; pheromone evaporates and is reinforced using tour quality. A 2-opt local-improvement phase refines the best tour.

## 3. Particle Swarm Optimization — 5-D Rastrigin
The objective is the 5-dimensional Rastrigin function. Each particle updates its velocity and position using inertia, personal best and global best. The known global minimum is 0 at the origin.

## Build and run
```bash
g++ -std=c++17 -O2 Assignment4Optimization.cpp -o optimization
./optimization
```

The stochastic examples use a fixed seed. Their results are demonstrations and may vary after code or compiler changes.
