/*
 * 1672. Richest Customer Wealth  (Easy)
 * https://leetcode.com/problems/richest-customer-wealth/
 *
 * Question: accounts[i][j] = money customer i has in bank j.
 *   A customer's wealth = sum of their row. Return the biggest wealth.
 *
 * Idea (simple): for each row, add up the row, and remember the biggest total.
 *
 * Viva points:
 *  - 2D array = rows and columns. Outer loop = rows (customers),
 *    inner loop = columns (banks)  -> nested loops.
 *  - accountsColSize[i] = number of columns in row i.
 *  - Time: O(rows * cols)   Space: O(1)
 */
int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int maxWealth = 0;
    for (int i = 0; i < accountsSize; i++) {          /* each customer */
        int total = 0;
        for (int j = 0; j < accountsColSize[i]; j++) { /* each bank */
            total += accounts[i][j];
        }
        if (total > maxWealth) maxWealth = total;
    }
    return maxWealth;
}
