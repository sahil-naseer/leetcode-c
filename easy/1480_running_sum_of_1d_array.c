/*
 * 1480. Running Sum of 1d Array (Easy)
 * Question: each position holds the total up to that position.
 * Logic: keep one running total.
 * Time: O(n)   Space: O(n)
 */
#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* answer = malloc(numsSize * sizeof(int));
    int total = 0;

    for (int i = 0; i < numsSize; i++) {
        total = total + nums[i];
        answer[i] = total;
    }

    *returnSize = numsSize;
    return answer;
}
