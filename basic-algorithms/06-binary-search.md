## Problem: Binary Search (Easy)

**Link:** https://leetcode.com/problems/binary-search/

### Approach
I used the iterative binary search technique. I maintained left and right pointers and calculated the middle index. Depending on the comparison between the middle element and the target, I eliminated half of the search space.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
Binary search works on sorted arrays. The function returns the index of the target if found; otherwise, it returns -1.