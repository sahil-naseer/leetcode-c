/*
 * 238. Product of Array Except Self (Medium)
 * Question: product of all other numbers, without division.
 * Logic: multiply the product on the left by the product on the right.
 * Time: O(n)   Space: O(1) besides the answer
 */
#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* answer = malloc(numsSize * sizeof(int));

    int leftProduct = 1;
    for (int i = 0; i < numsSize; i++) {
        answer[i] = leftProduct;
        leftProduct = leftProduct * nums[i];
    }

    int rightProduct = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        answer[i] = answer[i] * rightProduct;
        rightProduct = rightProduct * nums[i];
    }

    *returnSize = numsSize;
    return answer;
}
