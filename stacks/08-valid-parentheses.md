## Problem: Valid Parentheses (Easy)

**LeetCode Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
I used a stack to store opening brackets: (, {, and [.

For every closing bracket, I checked whether it matched the most recent opening bracket.

If the brackets match, the opening bracket is removed from the stack. If they don't match, the string is invalid.

The string is valid only when all brackets match and the stack is empty at the end.

### Time Complexity
O(n) - We traverse the string once.

### Space Complexity
O(n) - We use a stack to store opening brackets.

### Notes
- A stack follows the LIFO (Last In, First Out) principle.
- Every opening bracket must have a matching closing bracket.