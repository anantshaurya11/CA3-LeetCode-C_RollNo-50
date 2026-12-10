/*
 * LeetCode 1672: Richest Customer Wealth
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/richest-customer-wealth/
 * Concepts: 2D arrays, nested loops
 * Time Complexity: O(m * n)
 * Space Complexity: O(1)
 */

#ifdef LOCAL_TEST
#include <stdio.h>
#include <assert.h>
#endif

// --- LeetCode Solution ---
int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int maxWealth = 0;

    for (int i = 0; i < accountsSize; i++) {
        int currentWealth = 0;
        for (int j = 0; j < accountsColSize[i]; j++) {
            currentWealth += accounts[i][j];
        }
        if (currentWealth > maxWealth) {
            maxWealth = currentWealth;
        }
    }

    return maxWealth;
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int r0[] = {1, 2, 3};
    int r1[] = {3, 2, 1};
    int* accounts1[] = {r0, r1};
    int cols1[] = {3, 3};
    assert(maximumWealth(accounts1, 2, cols1) == 6);

    int a0[] = {1, 5};
    int a1[] = {7, 3};
    int a2[] = {3, 5};
    int* accounts2[] = {a0, a1, a2};
    int cols2[] = {2, 2, 2};
    assert(maximumWealth(accounts2, 3, cols2) == 10);

    printf("1672. Richest Customer Wealth: All tests passed!\n");
    return 0;
}
#endif
