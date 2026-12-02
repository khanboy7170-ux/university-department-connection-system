
# University Department Connection System

A C language Data Structures & Algorithms (DSA) project that models connections between university departments using a **Graph** represented via an **Adjacency Matrix**, supporting **Breadth-First Search (BFS)** and **Depth-First Search (DFS)** traversals.

## Student Details
* **Name:** Mohammed Imran
* **Roll No.:** 25EAICA047
* **Program:** B.Tech CSE (Artificial Intelligence), Arya Institute of Engineering & Technology (AIET), Jaipur

## DSA Concepts Used
* **Graph (Undirected):** Represents university departments as vertices and direct connections as edges.
* **Adjacency Matrix:** 2D array (`adj[MAX][MAX]`) storing connectivity (`1` for connected, `0` for not connected).
* **BFS (Breadth-First Search):** Level-order traversal using a queue starting from a given department.
* **DFS (Depth-First Search):** Depth-first traversal using recursion starting from a given department.

## How to Compile & Run
```bash
gcc dept.c -o dept
./dept
