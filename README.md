<p align="center">
  <img src=".github/readme/hero.svg" width="100%" alt="LeetCode in C — 16 Classic Array &amp; String Algorithms" />
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Language-C11-5c9ce6?style=flat-square&logo=c&logoColor=white&labelColor=0b0e14" alt="C11" />
  <img src="https://img.shields.io/badge/Problems-16_Solved-0b0e14?style=flat-square" alt="16 Problems Solved" />
  <img src="https://img.shields.io/badge/Complexity-Big--O_Explained-0b0e14?style=flat-square" alt="Big-O Explained" />
  <img src="https://img.shields.io/badge/Tests-16%2F16_Passing-3fb950?style=flat-square&labelColor=0b0e14" alt="16/16 Tests Passing" />
  <img src="https://img.shields.io/badge/License-MIT-0b0e14?style=flat-square" alt="MIT License" />
</p>

# LeetCode in C

16 LeetCode problems solved in **simple, readable C**. Every file starts with a short
comment explaining the approach in plain words and its time and space complexity.

Each `.c` file is LeetCode-ready: paste the function into LeetCode with the language set to **C**.

## Problems

| # | Problem | Level | Idea in one line | Time |
|---|---------|-------|------------------|------|
| 2235 | [Add Two Integers](easy/2235_add_two_integers.c) | Easy | return `a + b` | O(1) |
| 2469 | [Convert the Temperature](easy/2469_convert_the_temperature.c) | Easy | apply two formulas, return an array of 2 | O(1) |
| 412 | [Fizz Buzz](easy/0412_fizz_buzz.c) | Easy | loop 1..n, check both 3 and 5 first, then each | O(n) |
| 1480 | [Running Sum of 1D Array](easy/1480_running_sum_of_1d_array.c) | Easy | keep a running total | O(n) |
| 1672 | [Richest Customer Wealth](easy/1672_richest_customer_wealth.c) | Easy | sum each row, keep the biggest | O(rows × cols) |
| 1365 | [How Many Numbers Are Smaller](easy/1365_how_many_numbers_are_smaller.c) | Easy | for each number, count smaller ones (nested loop) | O(n²) |
| 1295 | [Even Number of Digits](easy/1295_find_numbers_with_even_number_of_digits.c) | Easy | divide by 10 to count digits, check even | O(n) |
| 1929 | [Concatenation of Array](easy/1929_concatenation_of_array.c) | Easy | fill both halves in one loop | O(n) |
| 1512 | [Number of Good Pairs](easy/1512_number_of_good_pairs.c) | Easy | check every pair `i < j` | O(n²) |
| 121 | [Best Time to Buy and Sell Stock](medium/0121_best_time_to_buy_and_sell_stock.c) | Easy | track cheapest price so far, best profit so far | O(n) |
| 217 | [Contains Duplicate](medium/0217_contains_duplicate.c) | Easy | sort, then check neighbours | O(n log n) |
| 283 | [Move Zeroes](medium/0283_move_zeroes.c) | Easy | swap non-zeros to the front | O(n) |
| 125 | [Valid Palindrome](medium/0125_valid_palindrome.c) | Easy | clean the string, then compare both ends | O(n) |
| 268 | [Missing Number](medium/0268_missing_number.c) | Easy | `n(n+1)/2 − sum of array` | O(n) |
| 15 | [3Sum](hard/0015_3sum.c) | Medium | sort, fix one number, two pointers for the other two | O(n²) |
| 238 | [Product of Array Except Self](hard/0238_product_of_array_except_self.c) | Medium | left product × right product, no division | O(n) |

## Techniques used

| Technique | Where | Why it helps |
|-----------|-------|--------------|
| Single pass | 121, 268, 1480 | Carry a running value forward instead of re-scanning, so one loop is enough |
| Two pointers | 15, 283 | Two indexes move towards each other or at different speeds, replacing a nested loop |
| Sort first | 15, 217 | Sorting puts equal and related values next to each other, which makes them easy to find |
| Prefix and suffix products | 238 | Combine "everything to the left" with "everything to the right" without division |
| Maths formula | 268 | `n(n+1)/2` gives the expected total in one step |
| Brute force (nested loops) | 1365, 1512 | Simplest correct answer when the input is small |

## Notes on writing these in C

- Functions that return an array allocate it with `malloc` and report its length
  through `*returnSize`, because a C array does not carry its own size.
- `qsort` from `stdlib.h` needs a compare function. The ones here use plain `if`
  checks instead of `x - y`, so very large values cannot overflow.
- Character checks (`isalnum`, `tolower`) come from `ctype.h`.
- The `easy/`, `medium/` and `hard/` folder names do not match LeetCode's levels
  for every problem. The Level column above is correct.

## Run the tests

```bash
gcc -Wall -Wextra -std=c11 tests/run_tests.c -o run_tests -lm
./run_tests
```

Every solution is checked against LeetCode's own examples (18 checks).

## License

[MIT](LICENSE)
