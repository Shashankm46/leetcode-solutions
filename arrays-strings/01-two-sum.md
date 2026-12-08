## Problem: Two Sum (Easy)

**Link:** https://leetcode.com/problems/two-sum/

### Approach
I used the brute-force approach with two nested loops. The outer loop selects the first element, while the inner loop checks the remaining elements. If their sum equals the target, their indices are returned.

### Complexity
- Time: O(n²)
- Space: O(1) auxiliary space (excluding the returned array)

### Notes
The inner loop starts from i + 1 to avoid checking the same element twice. The solution returns indices rather than values.