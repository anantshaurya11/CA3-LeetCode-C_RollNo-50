/*
 * LeetCode 238: Product of Array Except Self
 * Difficulty: Hard (per study sheet)
 * Link: https://leetcode.com/problems/product-of-array-except-self/
 * Concepts: Arrays, prefix and suffix products
 * Time Complexity: O(n)
 * Space Complexity: O(1) auxiliary (excluding output array)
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
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* result = (int*)malloc(numsSize * sizeof(int));
    if (!result) {
        *returnSize = 0;
        return NULL;
    }

    result[0] = 1;
    for (int i = 1; i < numsSize; i++) {
        result[i] = result[i - 1] * nums[i - 1];
    }

    int suffix = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        result[i] *= suffix;
        suffix *= nums[i];
    }

    *returnSize = numsSize;
    return result;
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int nums1[] = {1, 2, 3, 4};
    int size = 0;
    int* res1 = productExceptSelf(nums1, 4, &size);
    assert(size == 4);
    assert(res1[0] == 24 && res1[1] == 12 && res1[2] == 8 && res1[3] == 6);
    free(res1);

    int nums2[] = {-1, 1, 0, -3, 3};
    int* res2 = productExceptSelf(nums2, 5, &size);
    assert(size == 5);
    assert(res2[0] == 0 && res2[1] == 0 && res2[2] == 9 && res2[3] == 0 && res2[4] == 0);
    free(res2);

    printf("238. Product of Array Except Self: All tests passed!\n");
    return 0;
}
#endif
