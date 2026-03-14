//n queen probelm using backtacking with execution time

#include <stdio.h>
#include <time.h>

int n, board[20][20];

int isSafe(int row, int col) {
    for (int i = 0; i < col; i++)
        if (board[row][i])
            return 0;

    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return 0;

    for (int i = row, j = col; j >= 0 && i < n; i++, j--)
        if (board[i][j])
            return 0;

    return 1;
}

int solveNQUtil(int col) {
    if (col >= n)
        return 1;

    for (int i = 0; i < n; i++) {
        if (isSafe(i, col)) {
            board[i][col] = 1;

            if (solveNQUtil(col + 1))
                return 1;

            board[i][col] = 0; // Backtrack
        }
    }

    return 0;
}

int main() {
    printf("Enter number of queens: ");
    scanf("%d", &n);

    clock_t start = clock();

    if (solveNQUtil(0)) {
        printf("Solution exists:\n");
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++)
                printf("%d ", board[i][j]);
            printf("\n");
        }
    } else {
        printf("No solution exists\n");
    }

    clock_t end = clock();
    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Execution time: %f seconds\n", time_taken);

    return 0;
}

