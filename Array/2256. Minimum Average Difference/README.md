# 2256. Minimum Average Difference

**LeetCode Problem:** [Minimum Average Difference](https://leetcode.com/problems/minimum-average-difference/)

**Difficulty:** Medium

**Topics:** Array, Prefix Sum

### Approach: Prefix Sum

The goal is to find the index where the absolute difference between the average of the left subarray and the right subarray is minimum.

Instead of calculating the sum of both parts repeatedly, we maintain two running sums:

- **Left Sum:** Sum of elements from index `0` to the current index.
- **Right Sum:** Sum of elements after the current index.

### Algorithm

1. Calculate the total sum of the array and store it in `rightSum`.
2. Initialize `leftSum = 0` and `minDiff = LLONG_MAX`.
3. Traverse the array:
   - Add the current element to `leftSum`.
   - Subtract the current element from `rightSum`.
   - Calculate the left average using `leftSum / (i + 1)`.
   - Calculate the right average using `rightSum / (n - i - 1)`.
   - If the right subarray is empty, its average is `0`.
   - Calculate the absolute difference between both averages.
4. If the current difference is smaller than the minimum difference, update the answer index.
5. Return the index with the minimum average difference.

### Complexity Analysis

- **Time Complexity:** O(N) — We traverse the array only once after calculating the total sum.
- **Space Complexity:** O(1) — Only a few variables are used.

### Key Learning

- Prefix Sum Technique
- Running Sum
- Integer Division
- Handling Empty Subarrays
- Using `long long` to prevent integer overflow