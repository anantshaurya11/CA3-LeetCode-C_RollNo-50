/*
 * LeetCode 2469: Convert the Temperature
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/convert-the-temperature/
 * Concepts: Variables, arithmetic, functions, dynamic memory
 * Time Complexity: O(1)
 * Space Complexity: O(1)
 */

#include <stdlib.h>

#ifdef LOCAL_TEST
#include <stdio.h>
#include <math.h>
#include <assert.h>
#endif

// --- LeetCode Solution ---
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
double* convertTemperature(double celsius, int* returnSize) {
    double* ans = (double*)malloc(2 * sizeof(double));
    if (!ans) {
        *returnSize = 0;
        return NULL;
    }
    ans[0] = celsius + 273.15;          // Kelvin
    ans[1] = celsius * 1.80 + 32.00;    // Fahrenheit
    *returnSize = 2;
    return ans;
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int size = 0;
    double* res1 = convertTemperature(36.50, &size);
    assert(size == 2);
    assert(fabs(res1[0] - 309.65) < 1e-5);
    assert(fabs(res1[1] - 97.70) < 1e-5);
    free(res1);

    double* res2 = convertTemperature(122.11, &size);
    assert(size == 2);
    assert(fabs(res2[0] - 395.26) < 1e-5);
    assert(fabs(res2[1] - 251.798) < 1e-5);
    free(res2);

    printf("2469. Convert the Temperature: All tests passed!\n");
    return 0;
}
#endif
