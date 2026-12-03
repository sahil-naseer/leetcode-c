// 2469. Convert the Temperature (Easy)
// convert Celsius to Kelvin and Fahrenheit.

#include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize) {
    double* answer = malloc(2 * sizeof(double));

    answer[0] = celsius + 273.15;        /* Kelvin */
    answer[1] = celsius * 1.80 + 32.00;  /* Fahrenheit */

    *returnSize = 2;
    return answer;
}
