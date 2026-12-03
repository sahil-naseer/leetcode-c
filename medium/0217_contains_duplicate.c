/*
 * 217. Contains Duplicate (Easy)
 * Question: does any number appear twice?
 * Logic: sort, then compare neighbours.
 * Time: O(n log n)   Space: depends on qsort
 */
#include <stdbool.h>
#include <stdlib.h>

int compareNumbers(const void* a, const void* b) {
    int first = *(int*)a;
    int second = *(int*)b;

    if (first < second) {
        return -1;
    }
    if (first > second) {
        return 1;
    }
    return 0;
}

bool containsDuplicate(int* nums, int numsSize) {
    qsort(nums, numsSize, sizeof(int), compareNumbers);

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] == nums[i - 1]) {
            return true;
        }
    }

    return false;
}
