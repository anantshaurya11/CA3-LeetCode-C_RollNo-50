/*
 * LeetCode 121: Best Time to Buy and Sell Stock
 * Difficulty: Medium (per study sheet)
 * Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
 * Concepts: Arrays, iteration, greedy tracking
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 */

#ifdef LOCAL_TEST
#include <stdio.h>
#include <assert.h>
#endif

// --- LeetCode Solution ---
int maxProfit(int* prices, int pricesSize) {
    if (pricesSize <= 1) {
        return 0;
    }

    int minPrice = prices[0];
    int bestProfit = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else {
            int profit = prices[i] - minPrice;
            if (profit > bestProfit) {
                bestProfit = profit;
            }
        }
    }

    return bestProfit;
}
// -------------------------

#ifdef LOCAL_TEST
int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    assert(maxProfit(prices1, 6) == 5);

    int prices2[] = {7, 6, 4, 3, 1};
    assert(maxProfit(prices2, 5) == 0);

    printf("121. Best Time to Buy and Sell Stock: All tests passed!\n");
    return 0;
}
#endif
