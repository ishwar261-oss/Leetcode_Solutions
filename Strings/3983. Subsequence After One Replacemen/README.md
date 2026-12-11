# 3983. Subsequence After One Replacement

**Difficulty:** Medium

**Topics:** Two Pointers, Greedy, Prefix and Suffix

**Problem:** [Subsequence After One Replacement](https://leetcode.com/problems/subsequence-after-one-replacement/)

## Approach

The goal is to determine whether string `s` can become a subsequence of string `t` by replacing at most one character.

I used a **Prefix and Suffix Matching** approach.

- First, I calculate the earliest positions where characters of `s` can be matched in `t`.
- Then, I calculate the latest positions where characters of `s` can be matched in `t`, working backwards.
- Finally, I try replacing each character of `s` and check whether the remaining prefix and suffix can be matched without overlapping.

If there is at least one available position between the prefix and suffix matches, the replacement is possible.

## Complexity Analysis

- **Time Complexity:** O(n + m)
- **Space Complexity:** O(n)

Where `n` and `m` are the lengths of strings `s` and `t`.

## Key Learnings

- Understanding subsequence matching using two pointers.
- Using greedy traversal to find earliest and latest matching positions.
- Combining prefix and suffix information to optimize a problem.
- Avoiding unnecessary brute-force comparisons.