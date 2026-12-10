/*
 * LeetCode 125: Valid Palindrome
 * Difficulty: Medium (per study sheet)
 * Link: https://leetcode.com/problems/valid-palindrome/
 * Concepts: Strings, character handling, two pointers
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 */

#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>
#include <assert.h>

// --- LeetCode Solution ---
bool isPalindrome(char* s) {
    int left = 0;
    int right = (int)strlen(s) - 1;

    while (left < right) {
        while (left < right && !isalnum((unsigned char)s[left])) {
            left++;
        }
        while (left < right && !isalnum((unsigned char)s[right])) {
            right--;
        }

        if (tolower((unsigned char)s[left]) != tolower((unsigned char)s[right])) {
            return false;
        }
        left++;
        right--;
    }

    return true;
}
// -------------------------

int main(void) {
    assert(isPalindrome("A man, a plan, a canal: Panama") == true);
    assert(isPalindrome("race a car") == false);
    assert(isPalindrome(" ") == true);

    printf("125. Valid Palindrome: All tests passed!\n");
    return 0;
}
