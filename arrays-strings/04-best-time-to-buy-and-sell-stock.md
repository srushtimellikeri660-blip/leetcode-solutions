## Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
I track the minimum stock price seen so far.
For each day, I calculate the possible profit and update the maximum profit.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
The solution finds the maximum profit using a single traversal.