/*
 * LeetCode 1512: Number of Good Pairs
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/number-of-good-pairs/
 * Concepts: Arrays, nested loops
 * Time Complexity: O(n^2)
 * Space Complexity: O(1)
 */

#ifdef LOCAL_TEST
#include <stdio.h>
#include <assert.h>
#endif

// --- LeetCode Solution ---
int numIdenticalPairs(int* nums, int numsSize) {
    int goodPairs = 0;

    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] == nums[j]) {
                goodPairs++;
            }
        }
    }

    return goodPairs;
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int nums1[] = {1, 2, 3, 1, 1, 3};
    assert(numIdenticalPairs(nums1, 6) == 4);

    int nums2[] = {1, 1, 1, 1};
    assert(numIdenticalPairs(nums2, 4) == 6);

    int nums3[] = {1, 2, 3};
    assert(numIdenticalPairs(nums3, 3) == 0);

    printf("1512. Number of Good Pairs: All tests passed!\n");
    return 0;
}
#endif
