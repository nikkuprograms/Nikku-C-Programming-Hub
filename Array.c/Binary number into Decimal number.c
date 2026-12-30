# include<stdio.h>
int main ()
{
    int binary, decimal=0, base=1, digit;

    printf("Enter a Binary number: ");
    scanf("%d", &binary);

    while(binary>0)
    {
        digit=binary%10;
        decimal=decimal+digit*base;
        base=base*2;
        binary=binary/10;
    }
    printf("Decimal number=%d", decimal);

    return 0;
}