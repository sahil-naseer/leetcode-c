/*
 * 1365. How Many Numbers Are Smaller Than the Current Number  (Easy)
 * https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/
 *
 * Question: for each nums[i], count how many numbers in the array are smaller.
 *   Example: [8,1,2,2,3] -> [4,0,1,1,3]
 *
 * Idea (simple): pick each number, compare it with every other number,
 *   count the smaller ones.
 *
 * Viva points:
 *  - Nested loops: outer picks the number, inner compares with all others.
 *  - Time: O(n^2)  (n is at most 500 here, so this is fast enough)
 *  - Space: O(n) for the answer array
 */
#include <stdlib.h>

int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(numsSize * sizeof(int));
    for (int i = 0; i < numsSize; i++) {
        int count = 0;
        for (int j = 0; j < numsSize; j++) {
            if (nums[j] < nums[i]) count++;
        }
        ans[i] = count;
    }
    *returnSize = numsSize;
    return ans;
}
