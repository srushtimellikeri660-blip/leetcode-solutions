## Problem: Binary Search (Easy)

**Link:** https://leetcode.com/problems/binary-search/

### Approach
I used two pointers, left and right, to search the sorted array.
I calculated the middle index and compared it with the target.
I reduced the search range until the target was found or the range became empty.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
Binary Search works on a sorted array.