# CA3 – LeetCode Problem Solving in C

CA3 assignment repository containing **16 LeetCode problem solutions written in C**, organized into `Easy`, `Moderate`, `Hard`, and `Implementation` folders. Each `.c` file contains the LeetCode solution function along with comments and standalone test cases so it can be compiled and verified locally.

## Folder Structure

- `Easy/` — 9 Easy problems
- `Moderate/` — 5 Moderate problems
- `Hard/` — 2 Hard problems
- `Implementation/` — Student details, LeetCode profile link, and GitHub repository link

## Problem List

### Easy (9 Problems)

| LeetCode No. | Problem Name | Concepts | Solution |
|---|---|---|---|
| 2235 | [Add Two Integers](https://leetcode.com/problems/add-two-integers/) | Functions, arithmetic | [2235_Add_Two_Integers.c](Easy/2235_Add_Two_Integers.c) |
| 2469 | [Convert the Temperature](https://leetcode.com/problems/convert-the-temperature/) | Variables, arithmetic, functions | [2469_Convert_the_Temperature.c](Easy/2469_Convert_the_Temperature.c) |
| 412 | [Fizz Buzz](https://leetcode.com/problems/fizz-buzz/) | Loops, if-else | [412_Fizz_Buzz.c](Easy/412_Fizz_Buzz.c) |
| 1480 | [Running Sum of 1D Array](https://leetcode.com/problems/running-sum-of-1d-array/) | Arrays, loops | [1480_Running_Sum_of_1D_Array.c](Easy/1480_Running_Sum_of_1D_Array.c) |
| 1672 | [Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/) | 2D arrays, nested loops | [1672_Richest_Customer_Wealth.c](Easy/1672_Richest_Customer_Wealth.c) |
| 1365 | [How Many Numbers Are Smaller Than the Current Number](https://leetcode.com/problems/how-many-numbers-are-smaller-than-the-current-number/) | Arrays, nested loops | [1365_Numbers_Smaller_Than_Current.c](Easy/1365_Numbers_Smaller_Than_Current.c) |
| 1295 | [Find Numbers with Even Number of Digits](https://leetcode.com/problems/find-numbers-with-even-number-of-digits/) | Loops, conditions, arrays | [1295_Even_Number_of_Digits.c](Easy/1295_Even_Number_of_Digits.c) |
| 1929 | [Concatenation of Array](https://leetcode.com/problems/concatenation-of-array/) | Arrays, loops | [1929_Concatenation_of_Array.c](Easy/1929_Concatenation_of_Array.c) |
| 1512 | [Number of Good Pairs](https://leetcode.com/problems/number-of-good-pairs/) | Arrays, nested loops | [1512_Number_of_Good_Pairs.c](Easy/1512_Number_of_Good_Pairs.c) |

### Moderate (5 Problems)

| LeetCode No. | Problem Name | Concepts | Solution |
|---|---|---|---|
| 121 | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) | Arrays, iteration, logic | [121_Best_Time_to_Buy_and_Sell_Stock.c](Moderate/121_Best_Time_to_Buy_and_Sell_Stock.c) |
| 217 | [Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | Arrays, sorting, searching | [217_Contains_Duplicate.c](Moderate/217_Contains_Duplicate.c) |
| 283 | [Move Zeroes](https://leetcode.com/problems/move-zeroes/) | Arrays, two-pointer technique | [283_Move_Zeroes.c](Moderate/283_Move_Zeroes.c) |
| 125 | [Valid Palindrome](https://leetcode.com/problems/valid-palindrome/) | Strings, character handling, two pointers | [125_Valid_Palindrome.c](Moderate/125_Valid_Palindrome.c) |
| 268 | [Missing Number](https://leetcode.com/problems/missing-number/) | Arrays, loops, arithmetic | [268_Missing_Number.c](Moderate/268_Missing_Number.c) |

### Hard (2 Problems)

| LeetCode No. | Problem Name | Concepts | Solution |
|---|---|---|---|
| 15 | [3Sum](https://leetcode.com/problems/3sum/) | Arrays, sorting, two pointers | [15_3Sum.c](Hard/15_3Sum.c) |
| 238 | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | Arrays, prefix and suffix products | [238_Product_of_Array_Except_Self.c](Hard/238_Product_of_Array_Except_Self.c) |

## Compile & Run Locally

Each file can be copy-pasted directly into LeetCode without `main()` conflicts. To compile and run the local test cases:

```bash
gcc -DLOCAL_TEST -std=c11 -Wall -Wextra -Werror Easy/2235_Add_Two_Integers.c -o test_bin -lm && ./test_bin
```
