#include <stdio.h>
int main () {
	int M[5][5];
	int N[5][5];
	int S[5][5];
	int D[5][5];
	float W[5][5];
	int P[5][5];
	int i,j,k;
	printf("Welcome to the Operations on Two Matrices program !\n");
    for (i = 0; i < 5; i++) {
    for (j = 0; j < 5; j++) {
	printf("M[%d][%d] = ", i, j);
    scanf("%d", &M[i][j]);
}
}   
for (i = 0; i < 5; i++) {
    for (j = 0; j < 5; j++) {
	printf("N[%d][%d] = ", i, j);
    scanf("%d", &N[i][j]);
}}
 for (i = 0; i < 5; i++) {
    for (j = 0; j < 5; j++) {
    	S[i][j]=M[i][j]+N[i][j];
	printf("The sum is S[%d][%d] = %d\n", i, j,S[i][j]);
}
}
for (i = 0; i < 5; i++) {
	for(j=0;j<5;j++){
    	D[i][j]=M[i][j]-N[i][j];
	printf("The difference is D[%d][%d] = %d\n", i, j,D[i][j]);
}}
for (i = 0; i < 5; i++) {
	for(j=0;j<5;j++){
	 if (N[i][j] != 0) {
                W[i][j] = (float) M[i][j] / N[i][j];
                printf("The division is : %f\n", W[i][j]);
            }else{
            	printf("Undefined!\n");
			}

        }
    }
for (i = 0; i < 5; i++) {
	for(j=0;j<5;j++){
    	P[i][j]=0;
    	for (k = 0; k < 5; k++) {
                P[i][j] = P[i][j] + M[i][k] * N[k][j];
            }
               printf("The product is P[%d][%d] = %d\n", i, j, P[i][j]);
}
}
	return 0;
}
