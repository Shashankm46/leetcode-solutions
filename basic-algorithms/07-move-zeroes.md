## Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
I used the two-pointer technique. One pointer tracks the position where the next non-zero element should be placed. I traverse the array and swap each non-zero element into its correct position.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
The solution moves all zeroes to the end while maintaining the relative order of non-zero elements. It modifies the array in place.