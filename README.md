# 🏫 University Department Connection System

**C Language DSA Project | B.Tech CSE (AI) | Roll No.: 25EACCA067**

A Data Structures & Algorithms (DSA) project written in C that models university departments as graph vertices (`0` to `n - 1`) and direct inter-departmental links as an Undirected Graph using a 2D Adjacency Matrix (`MAX = 10`), along with Breadth-First Search (BFS) and Depth-First Search (DFS) traversals.

---

### 🚀 Tech Stack & Project Badges

[![C](https://img.shields.io/badge/C-A8B9CC?style=for-the-badge&logo=c&logoColor=black)](https://en.cppreference.com/w/c)
[![DSA](https://img.shields.io/badge/DSA-Graph_%7C_BFS_%7C_DFS-2E8B57?style=for-the-badge)](#)
[![Matrix](https://img.shields.io/badge/Representation-Adjacency_Matrix-1E88E5?style=for-the-badge)](#)
[![Roll No](https://img.shields.io/badge/Roll_No-25EACCA067-FF6F00?style=for-the-badge)](#)
[![GitHub](https://img.shields.io/badge/GitHub-181717?style=for-the-badge&logo=github&logoColor=white)](https://github.com/khanboy7170-ux)

<p align="center">
  <img src="[https://readme-typing-svg.herokuapp.com?font=Fira+Code&weight=600&size=18&pause=1000&color=38BDF8&center=true&vCenter=true&width=490&lines=University+Department+Connection+System;C+Language+Graph+DSA+Project;Adjacency+Matrix+%2B+BFS+%26+DFS;Roll+No.+25EACCA067+%7C+B.Tech+CSE+(AI](https://readme-typing-svg.herokuapp.com?font=Fira+Code&weight=600&size=18&pause=1000&color=38BDF8&center=true&vCenter=true&width=490&lines=University+Department+Connection+System;C+Language+Graph+DSA+Project;Adjacency+Matrix+%2B+BFS+%26+DFS;Roll+No.+25EACCA067+%7C+B.Tech+CSE+(AI))" alt="Typing SVG" />
</p>

---

### 📌 Project Overview & Core DSA Concepts
- 🏛️ **Graph Modeling:** Represents university departments (`dept[MAX][30]`, indexed `0` to `n - 1`) as vertices and direct links between them as undirected edges (`adj[u][v] = 1` and `adj[v][u] = 1`).
- 🔢 **Adjacency Matrix (`showMatrix()`):** Uses a fixed-size 2D matrix (`MAX = 10`) to store `1` for a direct connection and `0` for no direct connection, printing each row alongside its department name.
- 🌐 **BFS & DFS Traversals:** Runs level-by-level exploration via queue (`bfs()`) and recursive depth-first exploration via a `visited` array (`dfs()`) starting from a user-selected department index.

---

### 🏗️ Architecture & Mind Map

<p align="center">
  <img src="1798514825578.png" alt="University Department Connection System Architecture" width="100%" />
</p>

<p align="center">
  <img src="mindmap.png" alt="University Department Connection System Mind Map" width="100%" />
</p>

---

### ⚙️ System Modules & Algorithms

<details open>
<summary><b>1. Adjacency Matrix & Graph Setup</b> <i>(<code>showMatrix()</code> &amp; <code>main()</code>)</i></summary>
<br/>

[![Graph](https://img.shields.io/badge/Graph_Type-Undirected-3776AB?style=flat-square)](#)
[![Capacity](https://img.shields.io/badge/Max_Vertices-MAX_%3D_10-brightgreen?style=flat-square)](#)

* **Data Structures:**
  * `int adj[MAX][MAX]` — Stores bidirectional edge flags (`1` connected, `0` unconnected).
  * `char dept[MAX][30]` — Stores department names for indices `0` to `n - 1`.
* **Workflow:**
  * Reads total departments (`n`), department names, and number of connections (`edges`).
  * Populates symmetric entries `adj[u][v] = 1` and `adj[v][u] = 1` for each edge `(u, v)`.
  * Prints the full adjacency matrix with corresponding department labels via `showMatrix()`.

</details>

<br/>

<details open>
<summary><b>2. Breadth-First Search</b> <i>(<code>bfs(int start)</code>)</i></summary>
<br/>

[![Traversal](https://img.shields.io/badge/Traversal-Level_Order_(BFS)-orange?style=flat-square)](#)
[![Structure](https://img.shields.io/badge/Data_Structure-Queue_(front%2C_rear)-blue?style=flat-square)](#)

* **Mechanism:**
  * Uses a local `visited[MAX]` tracker and queue array `q[MAX]` with `front` and `rear` pointers.
  * Marks `start` as visited, enqueues it, and iteratively dequeues vertex `u` to visit unvisited neighbors `v` where `adj[u][v] == 1`.

</details>

<br/>

<details open>
<summary><b>3. Depth-First Search</b> <i>(<code>dfs(int u, int visited[])</code>)</i></summary>
<br/>

[![Traversal](https://img.shields.io/badge/Traversal-Depth_First_(DFS)-red?style=flat-square)](#)
[![Approach](https://img.shields.io/badge/Approach-Recursion_%2B_Visited-purple?style=flat-square)](#)

* **Mechanism:**
  * Marks current department index `u` as visited and prints `dept[u]`.
  * Recursively traverses each unvisited adjacent department `v` (`adj[u][v] == 1`) before backtracking.

</details>

<br/>

<details open>
<summary><b>4. Compile, Run &amp; Sample Execution</b> <i>(<code>dept.c</code>)</i></summary>
<br/>

[![Compiler](https://img.shields.io/badge/Compiler-gcc-black?style=flat-square)](#)
[![Entrypoint](https://img.shields.io/badge/Source-dept.c-34A853?style=flat-square)](#)

* **Compile &amp; Run:**
  ```bash
  git clone https://github.com/khanboy7170-ux/university-department-connection-system.git
  cd university-department-connection-system
  gcc dept.c -o dept
  ./dept
  ```

</details>
