/*
 * 2469. Convert the Temperature  (Easy)
 * https://leetcode.com/problems/convert-the-temperature/
 *
 * Question: given Celsius, return [Kelvin, Fahrenheit].
 *   Kelvin     = Celsius + 273.15
 *   Fahrenheit = Celsius * 1.80 + 32.00
 *
 * Idea (simple): make an array of 2 doubles, fill both answers, return it.
 *
 * Viva points:
 *  - In C a function cannot return two values, so we return an ARRAY.
 *  - malloc gives memory that stays alive after the function ends
 *    (a normal local array would be destroyed when the function returns).
 *  - *returnSize tells LeetCode how many items the array has (2).
 *  - Time: O(1)   Space: O(1)
 */
#include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize) {
    double* ans = (double*)malloc(2 * sizeof(double));
    ans[0] = celsius + 273.15;          /* Kelvin */
    ans[1] = celsius * 1.80 + 32.00;    /* Fahrenheit */
    *returnSize = 2;
    return ans;
}
