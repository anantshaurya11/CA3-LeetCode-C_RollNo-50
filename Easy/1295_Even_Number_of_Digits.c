/*
 * LeetCode 1295: Find Numbers with Even Number of Digits
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/find-numbers-with-even-number-of-digits/
 * Concepts: Loops, conditions, arrays
 * Time Complexity: O(n * d) where d is the number of digits
 * Space Complexity: O(1)
 */

#ifdef LOCAL_TEST
#include <stdio.h>
#include <assert.h>
#endif

// --- LeetCode Solution ---
int findNumbers(int* nums, int numsSize) {
    int evenCount = 0;

    for (int i = 0; i < numsSize; i++) {
        int num = nums[i];
        int digits = (num == 0) ? 1 : 0;
        while (num != 0) {
            digits++;
            num /= 10;
        }
        if (digits % 2 == 0) {
            evenCount++;
        }
    }

    return evenCount;
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int nums1[] = {12, 345, 2, 6, 7896};
    assert(findNumbers(nums1, 5) == 2);

    int nums2[] = {555, 901, 482, 1771};
    assert(findNumbers(nums2, 4) == 1);

    printf("1295. Find Numbers with Even Number of Digits: All tests passed!\n");
    return 0;
}
#endif
