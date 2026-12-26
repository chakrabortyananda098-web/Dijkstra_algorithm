# Dijkstra's Algorithm in C++

A beginner-friendly implementation of Dijkstra's shortest path algorithm using C++ and an adjacency matrix.

## Features
- Finds shortest distances from a source vertex.
- Uses an adjacency matrix.
- Supports weighted graphs with non-negative edge weights.
- Identifies unreachable vertices.

## How It Works
1. Initialize all distances to infinity.
2. Set the source vertex distance to 0.
3. Select the unvisited vertex with the minimum distance.
4. Mark that vertex as visited.
5. Update the distances of its adjacent vertices if a shorter path is found.
6. Repeat until all reachable vertices are processed.

## Example Input

```text
5
0 10 0 5 0
10 0 1 2 0
0 1 0 9 4
5 2 9 0 2
0 0 4 2 0
0
```

## Example Output

```text
Shortest distance:
0 to 0 = 0
0 to 1 = 7
0 to 2 = 8
0 to 3 = 5
0 to 4 = 7
```

## How to Compile and Run

```bash
g++ dijkstra.cpp -o dijkstra
./dijkstra
```

## Complexity
- **Time Complexity:** O(V²)
- **Space Complexity:** O(V²)

Here, V represents the number of vertices.

## Note
Dijkstra's algorithm does not work correctly with negative edge weights.

## Author
A C++ learning project.
