/*
 * 15. 3Sum (Medium)
 * Question: find all different triplets that add to 0.
 * Logic: sort, fix one number, move left and right to find the other two.
 * Time: O(n^2)   Space: answer array, plus what qsort uses
 */
#include <stdlib.h>

int compareForThreeSum(const void* a, const void* b) {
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

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    qsort(nums, numsSize, sizeof(int), compareForThreeSum);

    int size = 100;  /* room in the answer array */
    int** answer = malloc(size * sizeof(int*));
    int count = 0;

    for (int i = 0; i < numsSize; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;  /* same first number, already done */
        }

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            int total = nums[i] + nums[left] + nums[right];

            if (total < 0) {
                left++;
            } else if (total > 0) {
                right--;
            } else {
                int* triplet = malloc(3 * sizeof(int));
                triplet[0] = nums[i];
                triplet[1] = nums[left];
                triplet[2] = nums[right];

                /* array is full: double its size */
                if (count == size) {
                    size = size * 2;
                    answer = realloc(answer, size * sizeof(int*));
                }

                answer[count] = triplet;
                count++;

                left++;
                while (left < right && nums[left] == nums[left - 1]) {
                    left++;
                }
            }
        }
    }

    int* columns = malloc(count * sizeof(int));
    for (int i = 0; i < count; i++) {
        columns[i] = 3;
    }

    *returnColumnSizes = columns;
    *returnSize = count;
    return answer;
}
