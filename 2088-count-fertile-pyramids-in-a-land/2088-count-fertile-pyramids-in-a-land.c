
int countPyramids(int** grid, int gridSize, int* gridColSize) {

    int m = gridSize;
    int n = gridColSize[0];

    int **dp = (int **)malloc(m * sizeof(int *));

    for (int i = 0; i < m; i++) {
        dp[i] = (int *)calloc(n, sizeof(int));
    }

    int count = 0;

    // Normal pyramids: bottom to top
    for (int i = m - 1; i >= 0; i--) {
        for (int j = 0; j < n; j++) {

            if (grid[i][j] == 1) {

                dp[i][j] = 1;

                if (i + 1 < m && j > 0 && j + 1 < n) {

                    int minHeight = dp[i + 1][j - 1];

                    if (dp[i + 1][j] < minHeight)
                        minHeight = dp[i + 1][j];

                    if (dp[i + 1][j + 1] < minHeight)
                        minHeight = dp[i + 1][j + 1];

                    dp[i][j] += minHeight;
                }

                count += dp[i][j] - 1;
            }
        }
    }

    // Inverse pyramids: top to bottom
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {

            if (grid[i][j] == 1) {

                dp[i][j] = 1;

                if (i > 0 && j > 0 && j + 1 < n) {

                    int minHeight = dp[i - 1][j - 1];

                    if (dp[i - 1][j] < minHeight)
                        minHeight = dp[i - 1][j];

                    if (dp[i - 1][j + 1] < minHeight)
                        minHeight = dp[i - 1][j + 1];

                    dp[i][j] += minHeight;
                }

                count += dp[i][j] - 1;
            }
        }
    }

    for (int i = 0; i < m; i++) {
        free(dp[i]);
    }
    free(dp);

    return count;
}
