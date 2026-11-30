# include<stdio.h>
int main ()
{
    int a, b;

    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);

    if(a>b)
    {
        printf("First number is maximum=%d.", a);
    }
    else
    {
        printf("Second number is maximum=%d.", b);
    }
    return 0;
    
}