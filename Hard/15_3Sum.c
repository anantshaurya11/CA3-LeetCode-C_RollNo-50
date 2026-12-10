/*
 * LeetCode 15: 3Sum
 * Difficulty: Hard (per study sheet)
 * Link: https://leetcode.com/problems/3sum/
 * Concepts: Arrays, sorting, two pointers, dynamic memory
 * Time Complexity: O(n^2)
 * Space Complexity: O(1) auxiliary (excluding output)
 */

#include <stdlib.h>

#ifdef LOCAL_TEST
#include <stdio.h>
#include <assert.h>
#endif

// --- LeetCode Solution ---
static int cmpInt(const void* a, const void* b) {
    int va = *(const int*)a;
    int vb = *(const int*)b;
    return (va > vb) - (va < vb);
}

/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *returnColumnSizes array must be malloced, assume caller calls free().
 */
int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    *returnSize = 0;
    *returnColumnSizes = NULL;

    if (numsSize < 3) {
        return NULL;
    }

    qsort(nums, numsSize, sizeof(int), cmpInt);

    int capacity = 64;
    int** result = (int**)malloc(capacity * sizeof(int*));
    int* colSizes = (int*)malloc(capacity * sizeof(int));
    if (!result || !colSizes) {
        free(result);
        free(colSizes);
        return NULL;
    }

    for (int i = 0; i < numsSize - 2; i++) {
        if (nums[i] > 0) {
            break;
        }
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }

        int left = i + 1;
        int right = numsSize - 1;

        while (left < right) {
            int sum = nums[i] + nums[left] + nums[right];
            if (sum < 0) {
                left++;
            } else if (sum > 0) {
                right--;
            } else {
                if (*returnSize == capacity) {
                    capacity *= 2;
                    int** newResult = (int**)realloc(result, capacity * sizeof(int*));
                    int* newCols = (int*)realloc(colSizes, capacity * sizeof(int));
                    if (!newResult || !newCols) {
                        for (int k = 0; k < *returnSize; k++) {
                            free(result[k]);
                        }
                        free(newResult ? newResult : result);
                        free(newCols ? newCols : colSizes);
                        *returnSize = 0;
                        return NULL;
                    }
                    result = newResult;
                    colSizes = newCols;
                }

                int* triplet = (int*)malloc(3 * sizeof(int));
                triplet[0] = nums[i];
                triplet[1] = nums[left];
                triplet[2] = nums[right];
                result[*returnSize] = triplet;
                colSizes[*returnSize] = 3;
                (*returnSize)++;

                while (left < right && nums[left] == nums[left + 1]) {
                    left++;
                }
                while (left < right && nums[right] == nums[right - 1]) {
                    right--;
                }
                left++;
                right--;
            }
        }
    }

    *returnColumnSizes = colSizes;
    return result;
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int nums1[] = {-1, 0, 1, 2, -1, -4};
    int returnSize = 0;
    int* colSizes = NULL;
    int** res1 = threeSum(nums1, 6, &returnSize, &colSizes);
    assert(returnSize == 2);
    assert(colSizes[0] == 3 && colSizes[1] == 3);
    assert(res1[0][0] == -1 && res1[0][1] == -1 && res1[0][2] == 2);
    assert(res1[1][0] == -1 && res1[1][1] == 0 && res1[1][2] == 1);

    for (int i = 0; i < returnSize; i++) {
        free(res1[i]);
    }
    free(res1);
    free(colSizes);

    int nums2[] = {0, 1, 1};
    int** res2 = threeSum(nums2, 3, &returnSize, &colSizes);
    assert(returnSize == 0);
    free(res2);
    free(colSizes);

    printf("15. 3Sum: All tests passed!\n");
    return 0;
}
#endif
