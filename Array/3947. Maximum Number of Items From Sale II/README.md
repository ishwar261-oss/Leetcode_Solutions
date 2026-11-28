# 3947. Maximum Number of Items From Sale II

**Platform:** LeetCode  
**Difficulty:** Medium  
**Topic:** Greedy, Sorting, Arrays  
**Language:** C++

## Problem Description

Given an array of item prices and a budget, find the maximum number of items that can be purchased without exceeding the given budget.

## Approach: Greedy + Sorting

1. Sort the prices in ascending order.
2. Start purchasing items from the lowest price.
3. Subtract each purchased item's price from the budget.
4. Increase the count for every successfully purchased item.
5. Stop when the remaining budget is insufficient to purchase the next item.
6. Return the total number of purchased items.

## Complexity Analysis

- **Time Complexity:** O(n log n) – Sorting the array takes O(n log n).
- **Space Complexity:** O(1) auxiliary space, excluding sorting implementation details.

## Key Concepts

- Greedy Algorithm
- Sorting
- Arrays
- Budget Optimization