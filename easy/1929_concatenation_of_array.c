/*
 * 1929. Concatenation of Array  (Easy)
 * https://leetcode.com/problems/concatenation-of-array/
 *
 * Question: return nums written twice.  [1,2,1] -> [1,2,1,1,2,1]
 *
 * Idea (simple): make an array of size 2n.
 *   ans[i]     = nums[i]   (first copy)
 *   ans[i + n] = nums[i]   (second copy)
 *
 * Viva points:
 *  - One loop fills both halves at the same time.
 *  - Time: O(n)   Space: O(n)
 */
#include <stdlib.h>

int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int n = numsSize;
    int* ans = (int*)malloc(2 * n * sizeof(int));
    for (int i = 0; i < n; i++) {
        ans[i] = nums[i];
        ans[i + n] = nums[i];
    }
    *returnSize = 2 * n;
    return ans;
}
