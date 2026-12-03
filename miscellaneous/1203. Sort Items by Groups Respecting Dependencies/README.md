# 1203. Sort Items by Groups Respecting Dependencies

**LeetCode Problem:** [1203. Sort Items by Groups Respecting Dependencies](https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/)

**Difficulty:** Hard

## Approach: Topological Sorting (Kahn's Algorithm)

### Explanation
- Assign a unique group ID to every ungrouped item (`group[i] == -1`).
- Construct an item-level directed graph to represent dependencies between individual items.
- Construct a group-level directed graph to represent dependencies between different groups.
- Perform topological sorting on both graphs using BFS and indegree.
- Group the items according to their topological ordering.
- Combine the groups in their topological order to obtain the final result.
- Return an empty array if either graph contains a cycle.

### Algorithm
1. Assign unique IDs to ungrouped items.
2. Build item and group dependency graphs.
3. Calculate indegrees for both graphs.
4. Apply Kahn's Algorithm to both graphs.
5. Group items based on their sorted order.
6. Construct the final answer using the group ordering.

## Complexity Analysis

Let `n` be the number of items, `m` the number of groups, and `E` the number of dependencies.

- **Time Complexity:** O(n + m + E)
- **Space Complexity:** O(n + m + E)

## Key Concepts
- Graph Representation
- Directed Acyclic Graph (DAG)
- Topological Sorting
- Kahn's Algorithm (BFS)
- Indegree
- Dependency Management
- Cycle Detection

## Learning Outcome
Learned how to handle hierarchical dependencies using two levels of topological sorting, ensuring both item ordering and group-level constraints are satisfied.