/*
 * LeetCode 1929: Concatenation of Array
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/concatenation-of-array/
 * Concepts: Arrays, loops
 * Time Complexity: O(n)
 * Space Complexity: O(n)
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
int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(2 * numsSize * sizeof(int));
    if (!ans) {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 0; i < numsSize; i++) {
        ans[i] = nums[i];
        ans[i + numsSize] = nums[i];
    }

    *returnSize = 2 * numsSize;
    return ans;
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int nums[] = {1, 2, 1};
    int size = 0;
    int* res = getConcatenation(nums, 3, &size);
    assert(size == 6);
    assert(res[0] == 1 && res[1] == 2 && res[2] == 1);
    assert(res[3] == 1 && res[4] == 2 && res[5] == 1);
    free(res);

    printf("1929. Concatenation of Array: All tests passed!\n");
    return 0;
}
#endif
