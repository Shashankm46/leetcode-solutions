## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
I used a frequency counting technique with an integer array of size 26. I increased the count for every character in the first string and decreased the count for every character in the second string. If all counts are zero, both strings are anagrams.

### Complexity
- Time: O(n + m)
- Space: O(1), because the frequency array always has 26 elements.

### Notes
Anagrams contain exactly the same characters with the same frequencies, but their order can be different. This solution works for lowercase English letters.