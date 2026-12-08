## Problem: Valid Parentheses (Easy)

**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
I used a stack data structure to check whether the brackets are correctly matched. Opening brackets are pushed onto the stack. When a closing bracket appears, it is compared with the top element and removed if it matches.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
The expression is valid only if every closing bracket matches the most recent unmatched opening bracket and the stack is empty at the end.