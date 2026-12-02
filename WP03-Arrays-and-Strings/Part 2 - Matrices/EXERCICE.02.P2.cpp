#include <stdio.h>
int main () {
int M[100][100];
int n, i, j, S;
	printf("Welcome to Diagonal, Row Sums, Column Sums program !\n");
	printf("Enter the size of the matrix: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("M[%d][%d] = ", i, j);
            scanf("%d", &M[i][j]);
        }
    }
    printf("The main diagonal is:\n");
    for (i = 0; i < n; i++) {
        printf("%d\n", M[i][i]);
    }
    printf("\n");
    for (i = 0; i < n; i++) {
        S = 0;
        for (j = 0; j < n; j++) {
            S = S + M[i][j];
        }
        printf("The sum of row %d = %d\n", i, S);
    }
    for (j = 0; j < n; j++) {
        S = 0;
        for (i = 0; i < n; i++) {
            S = S + M[i][j];
        }
        printf("The sum of column %d = %d\n", j, S);
    }
	return 0;
}
