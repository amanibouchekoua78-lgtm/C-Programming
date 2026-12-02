#include <stdio.h>
int main () {
	int M[100][100];
    int n, i, j, k, l, PI;
	printf("Welcome to Sort a 2D Array in Place the program !\n");
    printf("Enter the size of the matrix: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("M[%d][%d] = ", i, j);
            scanf("%d", &M[i][j]);
        }
    }
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            for(k = 0; k < n; k++) {
                for(l = 0; l < n; l++) {
                    if(i < k || (i == k && j < l)) {
                        if(M[i][j] > M[k][l]) {
                            PI = M[i][j];
                            M[i][j] = M[k][l];
                            M[k][l] = PI;
                        }
                    }

                }
            }
        }
    }
    printf("\nSorted matrix:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%d\n", M[i][j]);
        }
        printf("\n");
}
	return 0;
}
