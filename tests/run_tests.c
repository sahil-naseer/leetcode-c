/* Runs every solution on LeetCode's example inputs.
 * Build & run:  gcc -Wall -Wextra -std=c11 tests/run_tests.c -o run_tests && ./run_tests */
#include <stdio.h>
#include <string.h>
#include <math.h>
#include "../easy/2235_add_two_integers.c"
#include "../easy/2469_convert_the_temperature.c"
#include "../easy/0412_fizz_buzz.c"
#include "../easy/1480_running_sum_of_1d_array.c"
#include "../easy/1672_richest_customer_wealth.c"
#include "../easy/1365_how_many_numbers_are_smaller.c"
#include "../easy/1295_find_numbers_with_even_number_of_digits.c"
#include "../easy/1929_concatenation_of_array.c"
#include "../easy/1512_number_of_good_pairs.c"
#include "../medium/0121_best_time_to_buy_and_sell_stock.c"
#include "../medium/0217_contains_duplicate.c"
#include "../medium/0283_move_zeroes.c"
#include "../medium/0125_valid_palindrome.c"
#include "../medium/0268_missing_number.c"
#include "../hard/0015_3sum.c"
#include "../hard/0238_product_of_array_except_self.c"

static int pass = 0, fail = 0;
static void check(int ok, const char* name) { if (ok) pass++; else { fail++; printf("FAIL: %s\n", name); } }
static int same(const int* a, const int* b, int n) { return memcmp(a, b, n * sizeof(int)) == 0; }

int main(void) {
    int rs;
    check(sum(12, 5) == 17 && sum(-10, 4) == -6, "2235");

    double* t = convertTemperature(36.50, &rs);
    check(rs == 2 && fabs(t[0] - 309.65) < 1e-5 && fabs(t[1] - 97.70) < 1e-5, "2469");

    char** fb = fizzBuzz(15, &rs);
    check(rs == 15 && !strcmp(fb[0], "1") && !strcmp(fb[2], "Fizz") && !strcmp(fb[4], "Buzz") && !strcmp(fb[14], "FizzBuzz"), "412");

    int a1[] = {1, 2, 3, 4}, e1[] = {1, 3, 6, 10};
    check(same(runningSum(a1, 4, &rs), e1, 4), "1480");

    int r0[] = {1, 5}, r1[] = {7, 3}, r2[] = {3, 5}; int* acc[] = {r0, r1, r2}; int cs[] = {2, 2, 2};
    check(maximumWealth(acc, 3, cs) == 10, "1672");

    int a2[] = {8, 1, 2, 2, 3}, e2[] = {4, 0, 1, 1, 3};
    check(same(smallerNumbersThanCurrent(a2, 5, &rs), e2, 5), "1365");

    int a3[] = {12, 345, 2, 6, 7896}, a3b[] = {555, 901, 482, 1771};
    check(findNumbers(a3, 5) == 2 && findNumbers(a3b, 4) == 1, "1295");

    int a4[] = {1, 2, 1}, e4[] = {1, 2, 1, 1, 2, 1};
    check(same(getConcatenation(a4, 3, &rs), e4, 6) && rs == 6, "1929");

    int a5[] = {1, 2, 3, 1, 1, 3}, a5b[] = {1, 1, 1, 1};
    check(numIdenticalPairs(a5, 6) == 4 && numIdenticalPairs(a5b, 4) == 6, "1512");

    int p1[] = {7, 1, 5, 3, 6, 4}, p2[] = {7, 6, 4, 3, 1};
    check(maxProfit(p1, 6) == 5 && maxProfit(p2, 5) == 0, "121");

    int d1[] = {1, 2, 3, 1}, d2[] = {1, 2, 3, 4}, d3[] = {-2147483648, 2147483647, 0};
    check(containsDuplicate(d1, 4) && !containsDuplicate(d2, 4) && !containsDuplicate(d3, 3), "217");

    int z[] = {0, 1, 0, 3, 12}, ez[] = {1, 3, 12, 0, 0};
    moveZeroes(z, 5); check(same(z, ez, 5), "283");

    char s1[] = "A man, a plan, a canal: Panama", s2[] = "race a car", s3[] = " ", s4[] = "0P";
    check(isPalindrome(s1) && !isPalindrome(s2) && isPalindrome(s3) && !isPalindrome(s4), "125");

    int m1[] = {3, 0, 1}, m2[] = {9, 6, 4, 2, 3, 5, 7, 0, 1};
    check(missingNumber(m1, 3) == 2 && missingNumber(m2, 9) == 8, "268");

    int t3[] = {-1, 0, 1, 2, -1, -4}; int* cols; int** tr = threeSum(t3, 6, &rs, &cols);
    check(rs == 2 && tr[0][0] == -1 && tr[0][1] == -1 && tr[0][2] == 2 && tr[1][0] == -1 && tr[1][1] == 0 && tr[1][2] == 1 && cols[0] == 3, "15");
    int t3b[] = {0, 0, 0, 0}; threeSum(t3b, 4, &rs, &cols); check(rs == 1, "15 zeros");
    int big[300]; for (int i = 0; i < 300; i++) big[i] = (i % 61) - 30; threeSum(big, 300, &rs, &cols); check(rs > 64, "15 realloc");

    int q[] = {1, 2, 3, 4}, eq[] = {24, 12, 8, 6}, q2[] = {-1, 1, 0, -3, 3}, eq2[] = {0, 0, 9, 0, 0};
    check(same(productExceptSelf(q, 4, &rs), eq, 4) && same(productExceptSelf(q2, 5, &rs), eq2, 5), "238");

    printf("%d passed, %d failed\n", pass, fail);
    return fail != 0;
}
