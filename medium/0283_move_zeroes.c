/*
 * 283. Move Zeroes (Easy)
 * Question: move zeroes to the end and keep the order of others.
 * Logic: swap each non-zero number into the next front position.
 * Time: O(n)   Space: O(1)
 */
void moveZeroes(int* nums, int numsSize) {
    int position = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            int temp = nums[position];
            nums[position] = nums[i];
            nums[i] = temp;
            position++;
        }
    }
}
