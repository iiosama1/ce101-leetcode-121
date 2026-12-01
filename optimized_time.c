#include <stdio.h>

/* One pass: remember the cheapest price seen so far (the best day to buy
   among earlier days) and check the profit if we sold today. */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int minPrice = prices[0];   /* cheapest price on any earlier day */
    int maxProfitFound = 0;     /* best profit so far, never below 0 */

    for (int day = 1; day < pricesSize; day++) {
        int profit = prices[day] - minPrice;   /* sell today */
        if (profit > maxProfitFound) {
            maxProfitFound = profit;
        }
        if (prices[day] < minPrice) {          /* update AFTER using it */
            minPrice = prices[day];
        }
    }
    return maxProfitFound;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {5};                 /* edge: one price */
    int prices4[] = {3, 2, 6, 5, 0, 3};  /* min is not the best buy */
    int prices5[] = {1, 2};              /* edge: two prices */

    printf("Test 1: %d\n", maxProfit(prices1, 6));
    printf("Test 2: %d\n", maxProfit(prices2, 5));
    printf("Test 3: %d\n", maxProfit(prices3, 1));
    printf("Test 4: %d\n", maxProfit(prices4, 6));
    printf("Test 5: %d\n", maxProfit(prices5, 2));
    return 0;
}
