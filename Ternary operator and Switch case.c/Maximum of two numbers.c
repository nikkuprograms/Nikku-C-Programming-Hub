# include<stdio.h>
int main ()
{
    int a, b, maximum;
    
    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);
    maximum = (a>b)?a:b;
    printf("The maximum is: %d", maximum);
    return 0;
}