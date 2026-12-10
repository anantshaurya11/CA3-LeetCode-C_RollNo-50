/*
 * LeetCode 412: Fizz Buzz
 * Difficulty: Easy
 * Link: https://leetcode.com/problems/fizz-buzz/
 * Concepts: Loops, if-else, strings, dynamic memory
 * Time Complexity: O(n)
 * Space Complexity: O(n)
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifdef LOCAL_TEST
#include <assert.h>
#endif

// --- LeetCode Solution ---
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** fizzBuzz(int n, int* returnSize) {
    char** result = (char**)malloc(n * sizeof(char*));
    if (!result) {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 1; i <= n; i++) {
        result[i - 1] = (char*)malloc(12 * sizeof(char));
        if (i % 15 == 0) {
            strcpy(result[i - 1], "FizzBuzz");
        } else if (i % 3 == 0) {
            strcpy(result[i - 1], "Fizz");
        } else if (i % 5 == 0) {
            strcpy(result[i - 1], "Buzz");
        } else {
            sprintf(result[i - 1], "%d", i);
        }
    }

    *returnSize = n;
    return result;
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int size = 0;
    char** res = fizzBuzz(15, &size);
    assert(size == 15);
    assert(strcmp(res[0], "1") == 0);
    assert(strcmp(res[2], "Fizz") == 0);
    assert(strcmp(res[4], "Buzz") == 0);
    assert(strcmp(res[14], "FizzBuzz") == 0);

    for (int i = 0; i < size; i++) {
        free(res[i]);
    }
    free(res);

    printf("412. Fizz Buzz: All tests passed!\n");
    return 0;
}
#endif
