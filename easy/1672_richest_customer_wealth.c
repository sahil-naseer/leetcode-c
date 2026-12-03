/*
 * 1672. Richest Customer Wealth (Easy)
 * Question: find the largest row total.
 * Logic: add each row and remember the biggest.
 * Time: O(rows * columns)   Space: O(1)
 */
int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int biggest = 0;

    for (int i = 0; i < accountsSize; i++) {
        int total = 0;

        for (int j = 0; j < accountsColSize[i]; j++) {
            total = total + accounts[i][j];
        }

        if (total > biggest) {
            biggest = total;
        }
    }

    return biggest;
}
