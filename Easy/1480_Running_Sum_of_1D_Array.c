/*
 * LeetCode 1480: Running Sum of 1D Array
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/running-sum-of-1d-array/
 * Concepts: Arrays, loops
 * Time Complexity: O(n)
 * Space Complexity: O(n) for output array
 */

#include <stdlib.h>

#ifdef LOCAL_TEST
#include <stdio.h>
#include <assert.h>
#endif

// --- LeetCode Solution ---
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* result = (int*)malloc(numsSize * sizeof(int));
    if (!result) {
        *returnSize = 0;
        return NULL;
    }

    int sum = 0;
    for (int i = 0; i < numsSize; i++) {
        sum += nums[i];
        result[i] = sum;
    }

    *returnSize = numsSize;
    return result;
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int nums[] = {1, 2, 3, 4};
    int size = 0;
    int* res = runningSum(nums, 4, &size);
    assert(size == 4);
    assert(res[0] == 1 && res[1] == 3 && res[2] == 6 && res[3] == 10);
    free(res);

    int nums2[] = {1, 1, 1, 1, 1};
    res = runningSum(nums2, 5, &size);
    assert(size == 5);
    assert(res[4] == 5);
    free(res);

    printf("1480. Running Sum of 1D Array: All tests passed!\n");
    return 0;
}
#endif
