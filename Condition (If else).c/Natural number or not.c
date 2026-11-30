# include<stdio.h>
int main ()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if(number>0)
    {
        printf("It is a natural number.");
    }
    else
    {
        printf("It is not a natural number.");
    }
    return 0;
}