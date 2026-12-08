## Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
I used a horizontal scanning approach. I compared characters at the same position in all strings, starting from the first string. When a mismatch was found, I stopped and returned the matching prefix.

### Complexity
- Time: O(n × m), where n is the number of strings and m is the length of the shortest string.
- Space: O(1) auxiliary space.

### Notes
The solution compares characters position by position and returns an empty string if there is no common prefix.