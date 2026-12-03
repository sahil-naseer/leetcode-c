// 1295. Find Numbers with Even Number of Digits (Easy)
// count numbers that have an even number of digits.

int findNumbers(int* nums, int numsSize) {
    int count = 0;

    for (int i = 0; i < numsSize; i++) {
        int number = nums[i];
        int digits = 0;

        while (number > 0) {
            number = number / 10;
            digits++;
        }

        if (digits % 2 == 0) {
            count++;
        }
    }

    return count;
}
