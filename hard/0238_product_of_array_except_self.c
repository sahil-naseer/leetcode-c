/*
 * 238. Product of Array Except Self
 * https://leetcode.com/problems/product-of-array-except-self/
 *
 * Question: ans[i] = product of all numbers EXCEPT nums[i]. Division is NOT allowed.
 *   Example: [1,2,3,4] -> [24,12,8,6]
 *
 * Idea (simple): product except me = (product of everything on my LEFT)
 *                                   * (product of everything on my RIGHT)
 *   Pass 1 (left to right):  ans[i] = product of all numbers before i (prefix)
 *   Pass 2 (right to left):  multiply ans[i] by product of all numbers after i (suffix)
 *
 *   [1,2,3,4]
 *   left products  : [1, 1, 2, 6]
 *   right products : [24,12,4, 1]
 *   multiply       : [24,12,8, 6]
 *
 * Viva points:
 *  - Why not divide total by nums[i]? Not allowed, and it breaks when nums[i] == 0.
 *  - "prefix" = from the start, "suffix" = from the end.
 *  - Time: O(n) (two loops, not nested)   Space: O(1) extra (only the answer array)
 */
#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(numsSize * sizeof(int));

    int left = 1;
    for (int i = 0; i < numsSize; i++) {
        ans[i] = left;        /* product of everything before i */
        left *= nums[i];
    }

    int right = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        ans[i] *= right;      /* times product of everything after i */
        right *= nums[i];
    }

    *returnSize = numsSize;
    return ans;
}
