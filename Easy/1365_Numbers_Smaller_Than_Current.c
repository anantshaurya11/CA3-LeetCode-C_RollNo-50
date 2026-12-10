/*
 * LeetCode 1365: How Many Numbers Are Smaller Than the Current Number
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/
 * Concepts: Arrays, nested loops
 * Time Complexity: O(n^2)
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
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int* result = (int*)malloc(numsSize * sizeof(int));
    if (!result) {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 0; i < numsSize; i++) {
        int count = 0;
        for (int j = 0; j < numsSize; j++) {
            if (nums[j] < nums[i]) {
                count++;
            }
        }
        result[i] = count;
    }

    *returnSize = numsSize;
    return result;
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int nums[] = {8, 1, 2, 2, 3};
    int size = 0;
    int* res = smallerNumbersThanCurrent(nums, 5, &size);
    assert(size == 5);
    assert(res[0] == 4 && res[1] == 0 && res[2] == 1 && res[3] == 1 && res[4] == 3);
    free(res);

    printf("1365. How Many Numbers Are Smaller Than the Current Number: All tests passed!\n");
    return 0;
}
#endif
