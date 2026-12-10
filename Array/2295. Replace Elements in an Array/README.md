# 2295. Replace Elements in an Array

**LeetCode Problem:** [2295. Replace Elements in an Array](https://leetcode.com/problems/replace-elements-in-an-array/)

## Approach: Hash Map

### Intuition

We are given an array and a list of operations. Each operation replaces an existing number with another number.

Instead of searching the entire array every time we need to replace a number, we can use an **unordered map** to store the position of every element.

This makes finding the position of an element much faster on average.

### Algorithm

1. Create an unordered map to store each element and its index.
2. Traverse the array and store the positions of all elements.
3. Process each operation:
   - Get the old value and new value.
   - Find the index of the old value using the map.
   - Replace the old value with the new value in the array.
   - Update the map with the new value and its index.
   - Remove the old value from the map.
4. Return the modified array.

### Example

**Input:**
- `nums = [1, 2, 4, 6]`
- `operations = [[1, 3], [4, 7], [6, 1]]`

**Output:**
`[3, 2, 7, 1]`

### Why Hash Map?

A normal array search takes O(n) time to find an element's position.

Using an unordered map allows average O(1) lookup and update operations. This makes the solution efficient when many replacements are performed.

### Complexity Analysis

Let:
- `n` = number of elements in the array.
- `m` = number of operations.

| Complexity | Value | Explanation |
|---|---|---|
| Time | O(n + m) average | Build the map and process all operations. |
| Space | O(n) | Store the positions of array elements. |

### Key Concepts Learned

- Hash Maps (`unordered_map`)
- Array Index Tracking
- Efficient Lookup and Updates
- Simulation of Operations