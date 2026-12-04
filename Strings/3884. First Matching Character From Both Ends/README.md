# 3884. First Matching Character From Both Ends

**LeetCode Problem:** [First Matching Character From Both Ends](https://leetcode.com/problems/first-matching-character-from-both-ends/)

**Difficulty:** Easy

**Topics:** Two Pointers, String

### Approach: Two Pointers

We use two pointers to compare characters from both ends of the string.

- Initialize `left` at the beginning and `right` at the end.
- Compare the characters at both positions.
- If they are equal, return the `left` index.
- Otherwise, move both pointers towards the center.
- If no matching characters are found, return `-1`.

Since we traverse from the outside towards the center, the first matching index is guaranteed to be the smallest.

### Complexity Analysis

- **Time Complexity:** O(N) — We check at most half of the string.
- **Space Complexity:** O(1) — No extra data structures are used.

### Key Learning

- Two Pointer Technique
- Comparing symmetric positions in a string
- Handling odd and even length strings
- Finding the smallest valid index