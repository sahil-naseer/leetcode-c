// 268. Missing Number (Easy)
// find the missing number from 0 to n.

int missingNumber(int* nums, int numsSize) {
    int expected = numsSize * (numsSize + 1) / 2;
    int actual = 0;

    for (int i = 0; i < numsSize; i++) {
        actual = actual + nums[i];
    }

    return expected - actual;
}
