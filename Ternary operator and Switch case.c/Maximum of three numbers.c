# include<stdio.h>
int main ()
{
    int a, b, c, maximum;

    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);
    printf("Enter the third number: ");
    scanf("%d", &c);

    maximum = (a>b)?((a>c)?a:c):((b>c)?b:c);
    printf("The maximum is %d", maximum);
    return 0;
}