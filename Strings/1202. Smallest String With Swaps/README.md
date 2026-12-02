# 1202. Smallest String With Swaps

[LeetCode Problem](https://leetcode.com/problems/smallest-string-with-swaps/)

## Approach: Disjoint Set Union (DSU)

### Intuition
- Each pair represents two indices whose characters can be swapped.
- Using DSU (Union Find), we group all indices that are connected directly or indirectly.
- Characters within the same connected component can be rearranged freely.
- To obtain the lexicographically smallest string, sort the indices and their corresponding characters.
- Place the smallest characters at the smallest indices.

### Algorithm
1. Initialize the DSU parent array and size array.
2. Process every pair and merge their connected components using Union.
3. Group indices according to their DSU root.
4. Collect the characters belonging to each group.
5. Sort the indices and characters independently.
6. Place the sorted characters back at their corresponding sorted indices.
7. Return the resulting string.

### Complexity Analysis
- **Time Complexity:** O(n log n + m α(n))
- **Space Complexity:** O(n + m)

Where:
- `n` = Length of the string.
- `m` = Number of swap pairs.
- `α(n)` = Inverse Ackermann function.

### Key Concept
**Disjoint Set Union (DSU):** Used to identify connected components and efficiently group indices that can be swapped with one another.