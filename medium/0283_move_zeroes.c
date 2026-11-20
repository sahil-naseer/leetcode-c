/*
 * 283. Move Zeroes
 * https://leetcode.com/problems/move-zeroes/
 *
 * Question: move all 0s to the end, keep the other numbers in the same order.
 *   Must change the array itself (in-place).
 *   Example: [0,1,0,3,12] -> [1,3,12,0,0]
 *
 * Idea (simple, two pointers):
 *   - pos = where the next non-zero number should go.
 *   - Walk through the array; every non-zero number is copied to nums[pos], pos++.
 *   - After the loop, fill everything from pos to the end with 0.
 *
 * Viva points:
 *  - "Two pointers": i reads, pos writes.
 *  - Order of non-zero numbers stays the same because we copy them left to right.
 *  - Time: O(n)   Space: O(1) (no extra array)
 */
void moveZeroes(int* nums, int numsSize) {
    int pos = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[pos] = nums[i];
            pos++;
        }
    }
    while (pos < numsSize) {
        nums[pos] = 0;
        pos++;
    }
}
