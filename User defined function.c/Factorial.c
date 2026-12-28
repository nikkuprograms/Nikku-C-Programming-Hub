# include<stdio.h>
int factorial(int n)
{
    int i, fact=1;
    for(i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    return fact;
}
int main ()
{
    int n, fact;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n<0)
    printf("Factorial is not possible");
    else
    {
        fact=factorial(n);
        printf("Factorial=%d", fact);
    }
    return 0;
}