# Longest Valid Parentheses

## Problem Statement
Given a string containing just the characters `'('` and `')'`, return the length of the longest valid (well-formed) parentheses substring.

**Example 1:**
- **Input:** `s = "(()"`
- **Output:** `2`
- **Explanation:** The longest valid parentheses substring is `"()"`.

**Example 2:**
- **Input:** `s = ")()())"`
- **Output:** `4`
- **Explanation:** The longest valid parentheses substring is `"()()"`.

**Example 3:**
- **Input:** `s = ""`
- **Output:** `0`

**Constraints:**
- `0 <= s.length <= 3 * 10^4`
- `s[i]` is `'('`, or `')'`.

## Approach
The optimal approach uses **Two Counters** (`left` and `right`) to solve the problem in-place without requiring extra memory for an auxiliary data structure like a stack. 

The algorithm consists of two passes over the string:
1. **Left-to-Right Pass:** Iterate through the string from left to right. Increment the `left` counter when encountering `'('` and the `right` counter when encountering `')'`. If `left == right`, calculate the current valid substring length (`2 * right`) and update the maximum length. If `right > left`, the valid sequence is broken, so reset both counters to `0`.
2. **Right-to-Left Pass:** Iterate through the string from right to left. Increment `left` for `'('` and `right` for `')'`. If `left == right`, calculate the current valid substring length (`2 * left`) and update the maximum length. If `left > right`, the sequence is broken, so reset both counters to `0`.

The second pass guarantees we catch valid substrings that might be missed during the left-to-right pass if there are unmatched left parentheses (e.g., in the string `"(()"`).

## Complexity
- **Time Complexity:** $O(N)$ — We traverse the string of length $N$ exactly twice, where $N$ is the length of the string.
- **Space Complexity:** $O(1)$ — Only a few integer variables are used for counting and tracking the maximum length, requiring constant extra space regardless of the input size.