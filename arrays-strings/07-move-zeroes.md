## Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
I used a position variable to place all non-zero elements at the beginning of the array.
Then I filled the remaining positions with zeros.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
The solution modifies the original array in-place and maintains the order of non-zero elements.