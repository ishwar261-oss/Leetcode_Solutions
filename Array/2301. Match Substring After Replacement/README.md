# 2301. Match Substring After Replacement

**Difficulty:** Hard  
**Topics:** Array, Hash Table, String, String Matching  
**Language:** C++

## Problem

Given two strings `s` and `sub`, and a list of character replacement mappings, determine whether `sub` can be converted into a substring of `s`.

Each mapping `[old, new]` allows replacing a character `old` in `sub` with `new`.

Each character position can be replaced at most once.

Return `true` if a valid substring can be formed; otherwise, return `false`.

## Approach: 2D Boolean Array + Sliding Window

1. Create a 2D boolean array `mp[128][128]` to store valid character replacements.
2. Store every mapping as `mp[old][new] = true`.
3. Iterate through every possible starting position in `s` where a substring of length `sub.length()` can fit.
4. Compare each character of `sub` with the corresponding character in the current substring.
5. A character is valid if it matches directly or if the required replacement exists in the mapping array.
6. If all characters match, return `true`.
7. If no valid substring is found, return `false`.

## Complexity Analysis

Let `n` be the length of `s`, `m` be the length of `sub`, and `k` be the number of mappings.

- **Time Complexity:** O(k + n × m)
- **Space Complexity:** O(1), because the mapping array has a fixed size of 128 × 128.

## Key Learning

- Using a 2D boolean array for constant-time lookup.
- Applying sliding window to check possible substrings.
- Understanding directional character mappings.
- Optimizing repeated mapping searches.

## Conclusion

The solution checks every possible substring and verifies whether each character can match directly or through an allowed replacement. Using a 2D boolean array makes each replacement lookup efficient.