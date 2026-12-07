## Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
I compare characters of all strings with the first string.
When a mismatch occurs, I return the common prefix found so far.

### Complexity
- Time: O(n * m)
- Space: O(1)

### Notes
The solution finds the longest prefix shared by all strings.