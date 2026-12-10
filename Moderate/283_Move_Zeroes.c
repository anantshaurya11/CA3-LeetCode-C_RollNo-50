/*
 * LeetCode 283: Move Zeroes
 * Difficulty: Medium (per study sheet)
 * Link: https://leetcode.com/problems/move-zeroes/
 * Concepts: Arrays, two-pointer technique
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 */

#ifdef LOCAL_TEST
#include <stdio.h>
#include <assert.h>
#endif

// --- LeetCode Solution ---
void moveZeroes(int* nums, int numsSize) {
    int writeIdx = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            nums[writeIdx++] = nums[i];
        }
    }

    while (writeIdx < numsSize) {
        nums[writeIdx++] = 0;
    }
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int nums1[] = {0, 1, 0, 3, 12};
    moveZeroes(nums1, 5);
    assert(nums1[0] == 1 && nums1[1] == 3 && nums1[2] == 12 && nums1[3] == 0 && nums1[4] == 0);

    int nums2[] = {0};
    moveZeroes(nums2, 1);
    assert(nums2[0] == 0);

    printf("283. Move Zeroes: All tests passed!\n");
    return 0;
}
#endif
