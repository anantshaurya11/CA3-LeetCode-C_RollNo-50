/*
 * LeetCode 2235: Add Two Integers
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/add-two-integers/
 * Concepts: Functions, arithmetic
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

#ifdef LOCAL_TEST
#include <stdio.h>
#include <assert.h>
#endif

// --- LeetCode Solution ---
int sum(int num1, int num2) {
    return num1 + num2;
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    assert(sum(12, 5) == 17);
    assert(sum(-10, 4) == -6);
    assert(sum(0, 0) == 0);

    printf("2235. Add Two Integers: All tests passed!\n");
    return 0;
}
#endif
