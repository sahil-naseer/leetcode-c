/*
 * 412. Fizz Buzz (Easy)
 * Question: for 1 to n, give Fizz, Buzz, FizzBuzz or the number.
 * Logic: check 3 and 5 together first, then each one.
 * Time: O(n)   Space: O(n)
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** fizzBuzz(int n, int* returnSize) {
    char** answer = malloc(n * sizeof(char*));

    for (int i = 1; i <= n; i++) {
        char* word = malloc(12);

        if (i % 3 == 0 && i % 5 == 0) {
            strcpy(word, "FizzBuzz");
        } else if (i % 3 == 0) {
            strcpy(word, "Fizz");
        } else if (i % 5 == 0) {
            strcpy(word, "Buzz");
        } else {
            sprintf(word, "%d", i);
        }

        answer[i - 1] = word;
    }

    *returnSize = n;
    return answer;
}
