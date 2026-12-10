#include <stdio.h>
int fibonacci(int A)
{
    int F0=0, F1=1, Fn, i;
    if (A==0)
        return 0;
    if (A==1)
        return 1;
    for(i=2; i<=A; i++)
    {
        Fn=F0+F1;
        F0=F1;
        F1=Fn;
    }
    return Fn;
}
int main()
{
    int A, result;
    printf("Welcome to the Fibonacci Function program !\n");
    printf("Enter an integer number A\n");
    scanf("%d", &A);
    result=fibonacci(A);
    printf("The result of fibonacci is: %d", result);
    return 0;
}

