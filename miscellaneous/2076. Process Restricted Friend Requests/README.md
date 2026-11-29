# 2076. Process Restricted Friend Requests

**Platform:** LeetCode  
**Difficulty:** Hard  
**Topics:** Disjoint Set Union, Union Find, Graphs  
**Language:** C++

## Problem Description

There are n people and a list of restrictions between certain pairs of people.

We are given multiple friendship requests. A request can be accepted only if it does not cause any restricted pair of people to become connected through friendship groups.

For every request, return true if accepted and false if rejected.

## Approach: Disjoint Set Union (DSU)

1. Initially, every person belongs to a separate group.
2. Use the Find operation to get the representative of each person's group.
3. For every request, find the representatives of both people.
4. Check all restrictions to determine whether merging these groups would violate any restriction.
5. If a restriction is violated, reject the request.
6. Otherwise, merge both groups using Union by Size.
7. Store the result of each request.

## Complexity Analysis

- **Time Complexity:** O(n + q × r × α(n)), where q is the number of requests and r is the number of restrictions.
- **Space Complexity:** O(n + q) for the DSU arrays and result vector.

## Key Concepts

- Disjoint Set Union (DSU)
- Union Find
- Path Compression
- Union by Size
- Graph Connectivity