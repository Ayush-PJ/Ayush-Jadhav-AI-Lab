# Problem 3 — Smart Home Robot Vacuum Navigation

## Aim
Compare search algorithms for a robot vacuum moving between rooms in a smart home. Doors are edges and each move consumes one battery unit.

## Algorithms
BFS, DFS, Greedy Best-First Search, and A*.

## Model and features
The default start is Charging Station and the target is Target Room. Locked Attic is disconnected for unreachable-goal testing. The menu displays rooms, runs or compares algorithms, locks/unlocks a door, and allows the start, target and battery allowance to be changed. Results show the route, battery units used, expanded nodes and runtime.

## Build and run
```bash
g++ -std=c++17 -O2 RobotVacuumNavigation.cpp -o vacuum
./vacuum
```

This is a simplified graph model: it does not simulate real battery discharge, room-cleaning state, or physical robot motion.
