/*
 * 217. Contains Duplicate
 * https://leetcode.com/problems/contains-duplicate/
 *
 * Question: return true if any number appears at least twice.
 *
 * Idea (simple): SORT the array. After sorting, equal numbers sit next
 *   to each other, so just check neighbours: nums[i] == nums[i-1]?
 *
 * Viva points:
 *  - Why not two loops? n can be 100,000 -> 10^10 comparisons -> too slow.
 *  - qsort is C's built-in sort. It needs a compare function that says
 *    which of two numbers is smaller.
 *  - We write (x > y) - (x < y) instead of x - y because x - y can overflow
 *    for very big / very small ints.
 *  - Time: O(n log n) for sorting   Space: O(1) extra
 */
#include <stdbool.h>
#include <stdlib.h>

static int cmp(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

bool containsDuplicate(int* nums, int numsSize) {
    qsort(nums, numsSize, sizeof(int), cmp);
    for (int i = 1; i < numsSize; i++) {
        if (nums[i] == nums[i - 1]) return true;
    }
    return false;
}
