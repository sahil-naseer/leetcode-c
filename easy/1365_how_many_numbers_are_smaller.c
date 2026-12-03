/*
 * 1365. How Many Numbers Are Smaller Than the Current Number (Easy)
 * Question: for each number, count the smaller numbers.
 * Logic: compare it with every number.
 * Time: O(n^2)   Space: O(n)
 */
#include <stdlib.h>

int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int* answer = malloc(numsSize * sizeof(int));

    for (int i = 0; i < numsSize; i++) {
        int count = 0;

        for (int j = 0; j < numsSize; j++) {
            if (nums[j] < nums[i]) {
                count++;
            }
        }

        answer[i] = count;
    }

    *returnSize = numsSize;
    return answer;
}
