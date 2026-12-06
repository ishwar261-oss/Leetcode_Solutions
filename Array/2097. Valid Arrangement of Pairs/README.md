# 2097. Valid Arrangement of Pairs

**LeetCode Problem:** [Valid Arrangement of Pairs](https://leetcode.com/problems/valid-arrangement-of-pairs/)

**Difficulty:** Hard

**Topics:** Array, Graph, Depth-First Search, Eulerian Path

### Approach: Hierholzer's Algorithm

The problem can be converted into a directed graph problem.

- Each number represents a vertex.
- Each pair `[u, v]` represents a directed edge from `u` to `v`.
- We need to arrange all edges so that the destination of one edge matches the source of the next edge.
- Every edge must be used exactly once.

This is an **Eulerian Path** problem.

### Algorithm

1. Build an adjacency list using an unordered map.
2. Calculate the difference between outgoing and incoming degrees for every vertex.
3. Find the starting vertex:
   - If a vertex has `outdegree - indegree = 1`, start from that vertex.
   - Otherwise, start from the first pair's starting vertex.
4. Use Hierholzer's Algorithm with DFS to traverse all edges.
5. Store vertices after exhausting their outgoing edges.
6. Reverse the resulting path.
7. Construct the answer using consecutive vertices.

### Complexity Analysis

- **Time Complexity:** O(N) — Every edge is visited exactly once.
- **Space Complexity:** O(N) — Adjacency list, degree map, recursion stack, and result.

### Key Learning

- Directed Graphs
- In-degree and Out-degree
- Eulerian Path
- Hierholzer's Algorithm
- DFS and Backtracking