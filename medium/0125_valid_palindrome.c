/*
 * 125. Valid Palindrome
 * https://leetcode.com/problems/valid-palindrome/
 *
 * Question: ignore everything except letters and digits, ignore upper/lower case.
 *   Does the string read the same forwards and backwards?
 *   "A man, a plan, a canal: Panama" -> true
 *
 * Idea (simple, two pointers):
 *   - left starts at the beginning, right at the end.
 *   - Skip characters that are not letters/digits.
 *   - Compare lowercase versions; if different -> false.
 *   - Move both pointers inward until they meet -> true.
 *
 * Viva points:
 *  - isalnum(c) = is c a letter or digit?  tolower(c) = lowercase version.
 *  - (unsigned char) cast is the safe way to call these ctype.h functions.
 *  - Time: O(n)   Space: O(1)
 */
#include <stdbool.h>
#include <ctype.h>
#include <string.h>

bool isPalindrome(char* s) {
    int left = 0;
    int right = (int)strlen(s) - 1;
    while (left < right) {
        if (!isalnum((unsigned char)s[left])) { left++; continue; }
        if (!isalnum((unsigned char)s[right])) { right--; continue; }
        if (tolower((unsigned char)s[left]) != tolower((unsigned char)s[right])) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}
