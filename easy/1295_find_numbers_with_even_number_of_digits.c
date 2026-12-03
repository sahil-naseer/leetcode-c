/*
 * 1295. Find Numbers with Even Number of Digits (Easy)
 * Question: count numbers that have an even number of digits.
 * Logic: divide by 10 to count digits.
 * Time: O(n * digits)   Space: O(1)
 */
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
