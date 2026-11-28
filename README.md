<div align="center">

# 🧠 HackerRank Problem Solving (C++)

A collection of my recent problem-solving practice codes, solved on **HackerRank** using C++, focused on graph algorithms and Data Structures & Algorithms fundamentals.

![C++](https://img.shields.io/badge/c++-%2300599C.svg?style=for-the-badge&logo=c%2B%2B&logoColor=white)
![HackerRank](https://img.shields.io/badge/-HackerRank-2EC866?style=for-the-badge&logo=HackerRank&logoColor=white)
![Git](https://img.shields.io/badge/git-%23F05033.svg?style=for-the-badge&logo=git&logoColor=white)
![GitHub](https://img.shields.io/badge/github-%23121011.svg?style=for-the-badge&logo=github&logoColor=white)

</div>

---

## 📖 About the Project

This repository holds my personal solutions to problems I solved on HackerRank. Each source file is named after the problem it solves. These are practice codes written to strengthen my grasp of core algorithms such as shortest paths, cycle detection, and disjoint sets.

### ✨ Key Features

- **Shortest Path Algorithms:** Bellman-Ford (with negative cycle detection) and Floyd-Warshall (all-pairs shortest path).
- **Disjoint Set Union (DSU):** Path compression with union by size for fast cycle detection.
- **Fast I/O:** Uses `ios_base::sync_with_stdio(false)` and `cin.tie(nullptr)` for quick input and output.
- **Reusable Template:** A common competitive-programming template with handy macros (`ll`, `vll`, `read`, `print`, `yes`, `no`).

---

## 🧩 Problems Solved

| Problem | File | Approach | Time Complexity |
|---------|------|----------|-----------------|
| Can Go Again | `Can_Go_Again.cpp` | Bellman-Ford single-source shortest path with negative cycle detection; prints `Negative Cycle Detected` or answers each query (`Not Possible` if unreachable) | O(V · E) |
| Cycle of Edges | `Cycle_of_Edges.cpp` | Disjoint Set Union (path compression + union by size); counts the edges that connect two nodes already in the same component | O(E · α(V)) |
| Shortest Distance | `Shortest_Distance.cpp` | Floyd-Warshall on an adjacency matrix; answers each query with the shortest distance, or `-1` if no path exists | O(V³) |
| Water | `Water.cpp` | Single pass to track the indices of the two tallest heights, printed in ascending order | O(N) per test case |

---

## 📂 Project Structure

```text
Assignment2_Solutions/
├── Can_Go_Again.cpp        # Bellman-Ford + negative cycle detection
├── Cycle_of_Edges.cpp      # Disjoint Set Union (DSU)
├── Shortest_Distance.cpp   # Floyd-Warshall all-pairs shortest path
├── Water.cpp               # Two largest elements (by index) in one pass
└── README.md               # Project documentation
```

---

## 📚 Learnings

Solving these problems provided hands-on experience with:

* Implementing **Bellman-Ford** and detecting negative cycles with an extra relaxation pass.
* Using **Floyd-Warshall** for all-pairs shortest paths, and handling unreachable nodes safely.
* Building a **DSU** with path compression and union by size to detect cycles efficiently.
* Tracking the top two values in a single pass instead of sorting.
* Choosing the right data structure (edge list vs. adjacency matrix) based on the problem constraints.
* Writing clean, fast C++ using a reusable template and fast I/O.

---

<div align="center">

*Coded by [@mikail_munshi](https://github.com/mikail-munshi)*

</div>
