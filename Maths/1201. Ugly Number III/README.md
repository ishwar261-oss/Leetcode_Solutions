# 1201. Ugly Number III

**Platform:** LeetCode  
**Difficulty:** Medium  
**Topics:** Binary Search, Mathematics, Number Theory  
**Language:** C++

## Problem Description

Given four integers n, a, b, and c, find the nth positive integer that is divisible by at least one of a, b, or c.

An ugly number in this problem is a positive integer divisible by a, b, or c.

## Approach: Binary Search + Inclusion-Exclusion Principle

1. Use binary search to find the nth ugly number within the possible answer range.
2. For each middle value, calculate how many numbers are divisible by a, b, or c.
3. Use the Inclusion-Exclusion Principle to avoid counting common multiples more than once.
4. Calculate LCM values to identify common multiples.
5. If the total count is greater than or equal to n, search in the left half.
6. Otherwise, search in the right half.
7. Continue until the smallest valid answer is found.

## Complexity Analysis

- **Time Complexity:** O(log(2 × 10^9)) because binary search reduces the search space by half in every iteration.
- **Space Complexity:** O(1) because only a constant number of variables are used.

## Key Concepts

- Binary Search on Answer
- Greatest Common Divisor (GCD)
- Least Common Multiple (LCM)
- Inclusion-Exclusion Principle
- Number Theory