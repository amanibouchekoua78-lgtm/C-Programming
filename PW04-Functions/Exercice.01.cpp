#include<stdio.h>
int factorial (int A);
int main (){
	int a,A;
	printf("Welcome to the Factorial Function program !\n");
	printf("Enter an integer number A\n");
	scanf("%d", &A);
	a=factorial(A);
	printf (" The factorial of A is: %d", a ) ;
	return 0;
}
int factorial (int A)
{
int i, b = 1;
    for (i = 1; i <= A; i++)
    {
    b = b * i;
    }
    return b;	
}
