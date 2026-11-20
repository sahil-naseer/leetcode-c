/*
 * 15. 3Sum
 * https://leetcode.com/problems/3sum/
 *
 * Question: find all UNIQUE triplets [a, b, c] in the array with a + b + c == 0.
 *   Example: [-1,0,1,2,-1,-4] -> [[-1,-1,2], [-1,0,1]]
 *
 * Idea (simple): sort + two pointers.
 *   1. Sort the array.
 *   2. Fix one number nums[i]. Now we need two numbers that add up to -nums[i].
 *   3. Put left = i+1 and right = end.
 *        sum too small -> left++  (need a bigger number)
 *        sum too big   -> right-- (need a smaller number)
 *        sum == 0      -> save the triplet, move both, skip repeats
 *   4. Skip repeated values of nums[i], nums[left], nums[right] so the
 *      same triplet is not saved twice.
 *
 * Viva points:
 *  - Three loops would be O(n^3) -> too slow for n = 3000.
 *  - Sorting lets us move pointers smartly -> O(n^2).
 *  - If nums[i] > 0 we can stop: everything after it is also > 0,
 *    so the sum can never be 0.
 *  - Return format: array of arrays (int**), every inner array has size 3,
 *    *returnSize = number of triplets, (*returnColumnSizes)[k] = 3.
 *  - Time: O(n^2)   Space: O(1) extra besides the answer
 */
#include <stdlib.h>

static int cmp3(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    qsort(nums, numsSize, sizeof(int), cmp3);

    int capacity = 64;                                   /* grows when full */
    int** ans = (int**)malloc(capacity * sizeof(int*));
    *returnColumnSizes = (int*)malloc(capacity * sizeof(int));
    *returnSize = 0;

    for (int i = 0; i < numsSize - 2; i++) {
        if (nums[i] > 0) break;                          /* no way to reach 0 */
        if (i > 0 && nums[i] == nums[i - 1]) continue;   /* skip same first number */

        int left = i + 1, right = numsSize - 1;
        while (left < right) {
            int sum = nums[i] + nums[left] + nums[right];
            if (sum < 0) {
                left++;
            } else if (sum > 0) {
                right--;
            } else {
                if (*returnSize == capacity) {           /* make more room */
                    capacity *= 2;
                    ans = (int**)realloc(ans, capacity * sizeof(int*));
                    *returnColumnSizes = (int*)realloc(*returnColumnSizes, capacity * sizeof(int));
                }
                int* t = (int*)malloc(3 * sizeof(int));
                t[0] = nums[i]; t[1] = nums[left]; t[2] = nums[right];
                ans[*returnSize] = t;
                (*returnColumnSizes)[*returnSize] = 3;
                (*returnSize)++;

                left++;
                right--;
                while (left < right && nums[left] == nums[left - 1]) left++;     /* skip repeats */
                while (left < right && nums[right] == nums[right + 1]) right--;
            }
        }
    }
    return ans;
}
