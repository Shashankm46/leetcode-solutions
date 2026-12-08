## Problem: Reverse String (Easy)

**Link:** https://leetcode.com/problems/reverse-string/

### Approach
I used the two-pointer technique. One pointer starts at the beginning and another at the end of the character array. I swap their characters and move both pointers towards the middle until they meet.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
The solution reverses the string in place without using another array. An empty string and a single-character string require no swaps.