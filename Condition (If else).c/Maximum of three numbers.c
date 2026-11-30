# include<stdio.h>
int main ()
{
    int a, b, c;

    printf("Enter the first number: ");
    scanf("%d", &a);
    printf("Enter the second number: ");
    scanf("%d", &b);
    printf("Enter the third number: ");
    scanf("%d", &c);

    if(a>b)
    {
        if(a>c)
        {
            printf("First number is maximum=%d", a);
        }
        else
        {
        printf("Third number is maximum=%d", c);
        }
    }
    else
    {
        if(b>c)
        {
            printf("Second number is maximum=%d", b);
        }
        else
        {
            printf("Third number is maximum=%d", c);
        }
    
    }
    return 0;
}