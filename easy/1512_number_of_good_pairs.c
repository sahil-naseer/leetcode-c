/*
 * 1512. Number of Good Pairs (Easy)
 * Question: count pairs i < j with equal values.
 * Logic: check every pair once.
 * Time: O(n^2)   Space: O(1)
 */
int numIdenticalPairs(int* nums, int numsSize) {
    int count = 0;

    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] == nums[j]) {
                count++;
            }
        }
    }

    return count;
}
