#include<stdio.h>
#include<conio.h>
int board[20][20];

int isSafe(int row, int col, int n) {
    int i, j;
    for (i = 0; i < col; i++)
	if (board[row][i])
	    return 0;

    for (i = row, j = col; i >= 0 && j >= 0; i--, j--)
	if (board[i][j])
	    return 0;

    for (i = row, j = col; i < n && j >= 0; i++, j--)
	if (board[i][j])
	    return 0;

    return 1;
}

int solve(int col, int n) {
    int row;
    if (col >= n)
	return 1;

    for (row = 0; row < n; row++) {
	if (isSafe(row, col, n)) {
	    board[row][col] = 1;

	    if (solve(col + 1, n))
		return 1;

	    board[row][col] = 0;
	}
    }
    return 0;
}

int main() {
    int n,i,j;
    clrscr();
    printf("Enter number of queens: ");
    scanf("%d", &n);

    if (solve(0, n)) {
	printf("\nSolution for %d queens:\n\n", n);
	for (i = 0; i < n; i++) {
	    for (j = 0; j < n; j++)
		printf("%d ", board[i][j]);
	    printf("\n");
	}
    } else {
	printf("No solution exists for %d queens\n", n);
    }

    getch();
}
