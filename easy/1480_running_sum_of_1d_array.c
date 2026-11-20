/*
 * 1480. Running Sum of 1d Array  (Easy)
 * https://leetcode.com/problems/running-sum-of-1d-array/
 *
 * Question: ans[i] = nums[0] + nums[1] + ... + nums[i]
 *   Example: [1,2,3,4] -> [1,3,6,10]
 *
 * Idea (simple): keep adding as you go.
 *   ans[0] = nums[0]
 *   ans[i] = ans[i-1] + nums[i]   (previous total + current number)
 *
 * Viva points:
 *  - We reuse the previous answer instead of adding everything again,
 *    so only ONE loop is needed.
 *  - Time: O(n)   Space: O(n) for the answer array
 */
#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(numsSize * sizeof(int));
    ans[0] = nums[0];
    for (int i = 1; i < numsSize; i++) {
        ans[i] = ans[i - 1] + nums[i];
    }
    *returnSize = numsSize;
    return ans;
}
