# 🏫 University Department Connection System

**B.Tech CSE (AI) | Roll No.: `25EAICA047` | C Language DSA Project**

A Data Structures & Algorithms (DSA) project written in **C** that models university departments and their interconnections as an **Undirected Graph** using an **Adjacency Matrix**, along with **Breadth-First Search (BFS)** and **Depth-First Search (DFS)** traversals.

![Language](https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Data Structure](https://img.shields.io/badge/Data%20Structure-Graph%20%7C%20Matrix-2E7D32?style=for-the-badge)
![Traversals](https://img.shields.io/badge/Traversals-BFS%20%26%20DFS-1565C0?style=for-the-badge)

---

## 📌 Project Overview

* Represents university departments (e.g., `CSE`, `AI`, `Library`, `Admin`) as vertices (`0` to `n - 1`) and direct links between them as edges.
* Stores connections in a 2D **Adjacency Matrix** (`1` for a direct connection, `0` for no direct connection).
* Performs **BFS** (level-order exploration using a queue) and **DFS** (depth-first exploration using recursion) from any chosen starting department.

---

## 🧠 Core DSA Concepts Used

* **Graph (Undirected):** Models two-way connectivity between departments (`adj[u][v] = 1` and `adj[v][u] = 1`).
* **Adjacency Matrix:** Fixed-size 2D array (`MAX = 10`) for quick connection lookup and matrix visualization.
* **BFS (Breadth-First Search):** Visits nearby/level-by-level connected departments first using a queue (`front`, `rear`).
* **DFS (Depth-First Search):** Explores along each connected path as deep as possible using recursion and a `visited` array.

---

## ⚙️ How to Compile & Run

```bash
gcc dept.c -o dept
./dept
