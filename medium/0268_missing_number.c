/*
 * 268. Missing Number (Easy)
 * Question: find the missing number from 0 to n.
 * Logic: expected sum minus actual sum.
 * Time: O(n)   Space: O(1)
 */
int missingNumber(int* nums, int numsSize) {
    int expected = numsSize * (numsSize + 1) / 2;
    int actual = 0;

    for (int i = 0; i < numsSize; i++) {
        actual = actual + nums[i];
    }

    return expected - actual;
}
