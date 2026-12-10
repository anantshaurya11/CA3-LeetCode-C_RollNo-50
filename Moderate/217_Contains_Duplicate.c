/*
 * LeetCode 217: Contains Duplicate
 * Difficulty: Medium (per study sheet)
 * Link: https://leetcode.com/problems/contains-duplicate/
 * Concepts: Arrays, sorting, searching
 * Time Complexity: O(n log n)
 * Space Complexity: O(1) auxiliary (ignoring qsort stack)
 */

#include <stdlib.h>
#include <stdbool.h>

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

bool containsDuplicate(int* nums, int numsSize) {
    if (numsSize <= 1) {
        return false;
    }

    qsort(nums, numsSize, sizeof(int), cmpInt);

    for (int i = 1; i < numsSize; i++) {
        if (nums[i] == nums[i - 1]) {
            return true;
        }
    }

    return false;
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int nums1[] = {1, 2, 3, 1};
    assert(containsDuplicate(nums1, 4) == true);

    int nums2[] = {1, 2, 3, 4};
    assert(containsDuplicate(nums2, 4) == false);

    int nums3[] = {1, 1, 1, 3, 3, 4, 3, 2, 4, 2};
    assert(containsDuplicate(nums3, 10) == true);

    printf("217. Contains Duplicate: All tests passed!\n");
    return 0;
}
#endif
