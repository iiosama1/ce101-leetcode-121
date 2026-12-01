#include <stdio.h>

/* Same maxProfit as original.c, used to run the two NEW tests for Q3(e). */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int bestForBuy[pricesSize];

    for (int buy = 0; buy < pricesSize; buy++) {
        bestForBuy[buy] = 0;
        for (int sell = buy + 1; sell < pricesSize; sell++) {
            int profit = prices[sell] - prices[buy];
            if (profit > bestForBuy[buy]) {
                bestForBuy[buy] = profit;
            }
        }
    }

    int maxProfitFound = 0;
    for (int i = 0; i < pricesSize; i++) {
        if (bestForBuy[i] > maxProfitFound) {
            maxProfitFound = bestForBuy[i];
        }
    }
    return maxProfitFound;
}

int main(void) {
    int a[] = {5};                 /* edge case: one price, expected 0 */
    int b[] = {3, 2, 6, 5, 0, 3};  /* expected 4 (buy 2, sell 6)       */

    printf("New test A {5}: %d (expected 0)\n", maxProfit(a, 1));
    printf("New test B {3,2,6,5,0,3}: %d (expected 4)\n", maxProfit(b, 6));
    return 0;
}
