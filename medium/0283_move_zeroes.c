// 283. Move Zeroes (Easy)
// move zeroes to the end and keep the order of others.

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
