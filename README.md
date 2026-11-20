# LeetCode in C: BCA First Year

16 LeetCode problems solved in **simple C**, with comments in every file explaining
the idea in plain words and the points to say in a viva.

Each `.c` file is LeetCode-ready: paste the function into LeetCode with the language set to **C**.

## Problems

| # | Problem | Level | Idea in one line | Time |
|---|---------|-------|------------------|------|
| 2235 | [Add Two Integers](easy/2235_add_two_integers.c) | Easy | return `a + b` | O(1) |
| 2469 | [Convert the Temperature](easy/2469_convert_the_temperature.c) | Easy | apply two formulas, return an array of 2 | O(1) |
| 412 | [Fizz Buzz](easy/0412_fizz_buzz.c) | Easy | loop 1..n, check `% 15` first, then `% 3`, `% 5` | O(n) |
| 1480 | [Running Sum of 1D Array](easy/1480_running_sum_of_1d_array.c) | Easy | `ans[i] = ans[i-1] + nums[i]` | O(n) |
| 1672 | [Richest Customer Wealth](easy/1672_richest_customer_wealth.c) | Easy | sum each row, keep the biggest | O(rows × cols) |
| 1365 | [How Many Numbers Are Smaller](easy/1365_how_many_numbers_are_smaller.c) | Easy | for each number, count smaller ones (nested loop) | O(n²) |
| 1295 | [Even Number of Digits](easy/1295_find_numbers_with_even_number_of_digits.c) | Easy | divide by 10 to count digits, check even | O(n) |
| 1929 | [Concatenation of Array](easy/1929_concatenation_of_array.c) | Easy | `ans[i] = ans[i+n] = nums[i]` | O(n) |
| 1512 | [Number of Good Pairs](easy/1512_number_of_good_pairs.c) | Easy | check every pair `i < j` | O(n²) |
| 121 | [Best Time to Buy and Sell Stock](medium/0121_best_time_to_buy_and_sell_stock.c) | Medium | track cheapest price so far, best profit so far | O(n) |
| 217 | [Contains Duplicate](medium/0217_contains_duplicate.c) | Medium | sort, then check neighbours | O(n log n) |
| 283 | [Move Zeroes](medium/0283_move_zeroes.c) | Medium | two pointers: copy non-zeros forward, fill rest with 0 | O(n) |
| 125 | [Valid Palindrome](medium/0125_valid_palindrome.c) | Medium | two pointers from both ends, skip non-letters | O(n) |
| 268 | [Missing Number](medium/0268_missing_number.c) | Medium | `n(n+1)/2 − sum of array` | O(n) |
| 15 | [3Sum](hard/0015_3sum.c) | Hard | sort, fix one number, two pointers for the other two | O(n²) |
| 238 | [Product of Array Except Self](hard/0238_product_of_array_except_self.c) | Hard | left product × right product, no division | O(n) |

## Words you will be asked about in the viva

- **Time complexity**: how the number of steps grows with input size `n`.
  One loop = O(n), a loop inside a loop = O(n²), sorting = O(n log n).
- **Space complexity**: how much extra memory is used. O(1) means no extra array.
- **malloc**: asks for memory that stays alive after the function returns.
  Needed whenever a function returns an array.
- **`*returnSize`**: in C an array does not know its own length, so the function
  writes the length into `*returnSize` for the caller.
- **Two pointers**: two index variables moving through the array (e.g. one from
  each end) so one loop does the job of two. Used in 283, 125 and 15.
- **Prefix / suffix**: running result from the start / from the end. Used in 1480 and 238.
- **`%` (modulus)**: remainder. `x % 2 == 0` means even, `x % 3 == 0` means divisible by 3.
- **qsort**: C's built-in sort from `stdlib.h`; it needs a compare function.

## Run the tests

```bash
gcc -Wall -Wextra -std=c11 tests/run_tests.c -o run_tests -lm
./run_tests
```

Every solution is checked against LeetCode's own examples (18 checks).
