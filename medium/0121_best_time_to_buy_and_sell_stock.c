// 121. Best Time to Buy and Sell Stock (Easy)
// buy once, sell later, find the maximum profit.

int maxProfit(int* prices, int pricesSize) {
    int cheapest = prices[0];
    int bestProfit = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < cheapest) {
            cheapest = prices[i];
        }

        int profit = prices[i] - cheapest;

        if (profit > bestProfit) {
            bestProfit = profit;
        }
    }

    return bestProfit;
}
