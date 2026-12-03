/*
 * 125. Valid Palindrome (Easy)
 * Question: ignoring symbols and case, is the text same both ways?
 * Logic: copy letters and digits into a clean string, then compare both ends.
 * Time: O(n)   Space: O(n)
 */
#include <ctype.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

bool isPalindrome(char* s) {
    int length = strlen(s);
    char* clean = malloc(length + 1);
    int size = 0;

    for (int i = 0; i < length; i++) {
        if (isalnum(s[i])) {
            clean[size] = tolower(s[i]);
            size++;
        }
    }

    for (int i = 0; i < size / 2; i++) {
        if (clean[i] != clean[size - 1 - i]) {
            free(clean);
            return false;
        }
    }

    free(clean);
    return true;
}
