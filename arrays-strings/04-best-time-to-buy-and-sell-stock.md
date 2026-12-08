## Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
I used a single-pass approach. I maintained the minimum stock price encountered so far and calculated the profit by subtracting it from the current price. I updated the maximum profit whenever a better profit was found.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
The stock must be bought before it is sold. If no profitable transaction is possible, the function returns 0.