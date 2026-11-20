/*
 * 268. Missing Number
 * https://leetcode.com/problems/missing-number/
 *
 * Question: the array has n different numbers from 0..n, one is missing. Find it.
 *   Example: [3,0,1] -> 2
 *
 * Idea (simple, maths):
 *   Sum of 0 + 1 + ... + n = n * (n + 1) / 2   (formula)
 *   missing = expected sum - actual sum of the array
 *
 * Viva points:
 *  - n = numsSize (array has n numbers, range is 0..n which is n+1 numbers).
 *  - n <= 10,000 so n*(n+1)/2 fits easily in an int.
 *  - Time: O(n)   Space: O(1)
 */
int missingNumber(int* nums, int numsSize) {
    int n = numsSize;
    int expected = n * (n + 1) / 2;
    int actual = 0;
    for (int i = 0; i < n; i++) {
        actual += nums[i];
    }
    return expected - actual;
}
