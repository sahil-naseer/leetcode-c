/*
 * 1295. Find Numbers with Even Number of Digits  (Easy)
 * https://leetcode.com/problems/find-numbers-with-even-number-of-digits/
 *
 * Question: count how many numbers have an even number of digits.
 *   Example: [12, 345, 2, 6, 7896] -> 12 (2 digits) and 7896 (4 digits) -> answer 2
 *
 * Idea (simple): count digits by dividing by 10 until the number becomes 0.
 *   Each division removes one digit. If the count is even, add 1 to the answer.
 *
 * Viva points:
 *  - x / 10 removes the last digit (integer division): 345 -> 34 -> 3 -> 0 (3 digits)
 *  - digits % 2 == 0 means even.
 *  - Time: O(n * d)  (d = digits per number, at most 6)   Space: O(1)
 */
int findNumbers(int* nums, int numsSize) {
    int count = 0;
    for (int i = 0; i < numsSize; i++) {
        int x = nums[i];
        int digits = 0;
        while (x > 0) {
            x = x / 10;
            digits++;
        }
        if (digits % 2 == 0) count++;
    }
    return count;
}
