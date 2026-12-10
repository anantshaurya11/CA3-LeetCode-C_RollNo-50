/*
 * LeetCode 268: Missing Number
 * Difficulty: Medium (per study sheet)
 * Link: https://leetcode.com/problems/missing-number/
 * Concepts: Arrays, loops, arithmetic
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 */

#ifdef LOCAL_TEST
#include <stdio.h>
#include <assert.h>
#endif

// --- LeetCode Solution ---
int missingNumber(int* nums, int numsSize) {
    long long expectedSum = (long long)numsSize * (numsSize + 1) / 2;
    long long actualSum = 0;

    for (int i = 0; i < numsSize; i++) {
        actualSum += nums[i];
    }

    return (int)(expectedSum - actualSum);
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int nums1[] = {3, 0, 1};
    assert(missingNumber(nums1, 3) == 2);

    int nums2[] = {0, 1};
    assert(missingNumber(nums2, 2) == 2);

    int nums3[] = {9, 6, 4, 2, 3, 5, 7, 0, 1};
    assert(missingNumber(nums3, 9) == 8);

    printf("268. Missing Number: All tests passed!\n");
    return 0;
}
#endif
