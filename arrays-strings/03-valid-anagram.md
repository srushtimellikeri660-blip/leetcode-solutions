## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
I used a frequency array of size 26 to count lowercase English letters.
I increased the count for characters in the first string and decreased it for characters in the second string.

If all counts are zero, the strings are anagrams.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
This solution works for lowercase English letters.