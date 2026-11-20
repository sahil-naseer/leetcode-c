/*
 * 121. Best Time to Buy and Sell Stock
 * https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
 *
 * Question: prices[i] = price on day i. Buy on one day, sell on a LATER day.
 *   Return the maximum profit (0 if you can't make any profit).
 *   Example: [7,1,5,3,6,4] -> buy at 1, sell at 6 -> 5
 *
 * Idea (simple): walk through the days once.
 *   - Remember the cheapest price seen so far (best day to have bought).
 *   - On each day, profit if I sell today = today's price - cheapest so far.
 *   - Keep the biggest profit.
 *
 * Viva points:
 *  - Two loops (try every buy/sell pair) would be O(n^2) and too slow
 *    for 100,000 days. One pass is enough.
 *  - Time: O(n)   Space: O(1)
 */
int maxProfit(int* prices, int pricesSize) {
    int minPrice = prices[0];
    int best = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];               /* found a cheaper day to buy */
        } else if (prices[i] - minPrice > best) {
            best = prices[i] - minPrice;        /* better profit by selling today */
        }
    }
    return best;
}
