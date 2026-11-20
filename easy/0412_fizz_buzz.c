/*
 * 412. Fizz Buzz  (Easy)
 * https://leetcode.com/problems/fizz-buzz/
 *
 * Question: for every number i from 1 to n give a string:
 *   divisible by 3 and 5 -> "FizzBuzz"
 *   divisible by 3       -> "Fizz"
 *   divisible by 5       -> "Buzz"
 *   otherwise            -> the number itself, e.g. "7"
 *
 * Idea (simple): loop from 1 to n and use if / else if.
 *   Check "divisible by 15" FIRST, otherwise 15 would wrongly print just "Fizz".
 *
 * Viva points:
 *  - % (modulus) gives the remainder. i % 3 == 0 means i is divisible by 3.
 *  - Answer is an array of strings (char**): each string gets its own memory.
 *  - sprintf writes a number into a string.
 *  - Time: O(n)   Space: O(n)
 */
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

char** fizzBuzz(int n, int* returnSize) {
    char** ans = (char**)malloc(n * sizeof(char*));
    for (int i = 1; i <= n; i++) {
        ans[i - 1] = (char*)malloc(12 * sizeof(char));   /* enough room for any int */
        if (i % 15 == 0)      strcpy(ans[i - 1], "FizzBuzz");
        else if (i % 3 == 0)  strcpy(ans[i - 1], "Fizz");
        else if (i % 5 == 0)  strcpy(ans[i - 1], "Buzz");
        else                  sprintf(ans[i - 1], "%d", i);
    }
    *returnSize = n;
    return ans;
}
