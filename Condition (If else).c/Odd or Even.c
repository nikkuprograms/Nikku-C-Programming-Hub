# include<stdio.h>
int main ()
{
    int x;

    printf("Enter the number: ");
    scanf("%d", &x);

    if(x%2==0)
    {
        printf("It is an even number.");
    }
    else
    {
        printf("It is an odd number.");
    }
    return 0;
}