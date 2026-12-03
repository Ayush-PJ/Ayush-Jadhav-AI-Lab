# Problem 2 — Medical Emergency Route Planning

## Aim
Compare route-finding algorithms for an ambulance travelling from an Ambulance Station to City Hospital in a weighted city-road graph.

## Road-network model
The nodes are Ambulance Station, Highway Exit, Central Square, Old Town, Market Road, River Bridge, Metro Junction, City Hospital, and an isolated island. Edge weights represent travel-cost units in the example network.

## Algorithms
- **BFS:** finds a route with the fewest road segments.
- **Uniform Cost Search (UCS):** expands the currently lowest accumulated travel cost.
- **Greedy Best-First Search:** prioritizes the estimated remaining cost to the hospital.
- **A* Search:** combines accumulated cost and estimated remaining cost.

The menu lets you display intersections, run one algorithm, compare all four, block/unblock a road, and set source, destination and a deadline. The deadline is compared with the route-cost units; it is a simplified lab model rather than a live traffic estimate.

## Build and run
```bash
g++ -std=c++17 -O2 MedicalEmergencyRoutePlanning.cpp -o ambulance
./ambulance
```
