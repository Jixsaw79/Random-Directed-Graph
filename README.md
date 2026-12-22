# Random Directed Graph

A beginner-friendly C program that generates random directed graphs using an adjacency matrix and calculates the in-degree and out-degree of every vertex.

**Source:** https://github.com/Jixsaw79/Random-Directed-Graph

## Project Objectives

- Generate random directed graphs with different numbers of vertices.
- Represent each graph using an adjacency matrix.
- Calculate the in-degree and out-degree of each vertex.
- Calculate the total in-degree and total out-degree.
- Verify that both totals are equal.
- Measure the time taken to calculate the degrees.

## Graph Sizes

The program tests these graph sizes:

- 1,000 vertices
- 2,000 vertices
- 3,000 vertices
- 4,000 vertices
- 5,000 vertices

## How It Works

1. The program creates an adjacency matrix for the selected graph size.
2. Each matrix cell is assigned either `0` or `1` randomly. The diagonal cells are set to `0`, so the graph has no self-loops.
3. A value of `1` at `adj[i][j]` represents a directed edge from vertex `i` to vertex `j`.
4. For every edge, the program increases the source vertex's out-degree and the destination vertex's in-degree.
5. It adds all in-degrees and out-degrees separately and checks whether the totals are equal.
6. It measures the time used for degree calculation and summing the degrees. Graph generation is not included in this timing.

## Time and Space Complexity

- **Time Complexity:** O(n²), because the program checks every cell in the n × n adjacency matrix.
- **Space Complexity:** O(n²), because the adjacency matrix stores n × n values.

The measured interval covers degree calculation and the degree-total verification only; random graph generation and output printing are excluded.

## Requirements

- A C compiler, such as GCC.
- Approximately 100 MB of memory for the 5,000 × 5,000 integer adjacency matrix, in addition to other program memory.

## How to Compile and Run

Using GCC:

```bash
gcc main.c -o graph
./graph
```

On Windows with GCC:

```bash
gcc main.c -o graph.exe
graph.exe
```

## Expected Output

The exact computational times and degree totals will vary because the graph is generated randomly. The sum of in-degrees and the sum of out-degrees should be equal for every generated directed graph.

Example output format:

```text
Vertices (n) = 1000
Sum of In-Degrees  = ...
Sum of Out-Degrees = ...
Equal? = YES
Computational Time = ... ms
----------------------------------------
```

## Implementation Notes

This version uses ordinary global arrays and a two-dimensional adjacency matrix. It does not use pointers, `malloc()`, or `calloc()`.
