// 1672. Richest Customer Wealth (Easy)
// find the largest row total.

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
