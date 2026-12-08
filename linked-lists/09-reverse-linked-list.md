## Problem: Reverse Linked List (Bonus)

**Link:** https://leetcode.com/problems/reverse-linked-list/

### Approach
I used an iterative three-pointer technique. The previous, current and next pointers are used to reverse the links between nodes one by one. After processing all nodes, the previous pointer becomes the new head of the reversed list.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
The linked list is reversed in place without creating additional nodes. The method also handles an empty linked list and a single-node linked list.