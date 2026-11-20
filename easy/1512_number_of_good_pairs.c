/*
 * 1512. Number of Good Pairs  (Easy)
 * https://leetcode.com/problems/number-of-good-pairs/
 *
 * Question: a pair (i, j) is "good" if nums[i] == nums[j] and i < j. Count them.
 *   Example: [1,2,3,1,1,3] -> 4
 *
 * Idea (simple): check every pair with two loops; j starts at i+1 so i < j
 *   and we never count the same pair twice.
 *
 * Viva points:
 *  - j = i + 1 is the key: it avoids comparing a number with itself
 *    and avoids counting (i,j) and (j,i) both.
 *  - Time: O(n^2)  (n <= 100, fine)   Space: O(1)
 */
int numIdenticalPairs(int* nums, int numsSize) {
    int count = 0;
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] == nums[j]) count++;
        }
    }
    return count;
}
