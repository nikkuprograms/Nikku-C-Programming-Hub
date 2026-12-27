# include<stdio.h>
int add(int a, int b)
{
    return a+b;
}
int sub(int a, int b)
{
    return a-b;
}
int mul(int a, int b)
{
    return a*b;
}
float div(int a, int b)
{
    return a/b;
}

int main ()
{
    int a, b, choice;

    printf("Enter two numbers:\n");
    scanf("%d%d", &a, &b);
    printf("*****MENU*****\n");
    printf("1.Addition\n");
    printf("2.Subtraction\n");
    printf("3.Multiplication\n");
    printf("4.Division\n");

    printf("Enter the choice:\n");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1 :
        printf("Addition=%d", add(a,b));
        break;

        case 2 :
        printf("Subtraction=%d", sub(a,b));
        break;

        case 3 :
        printf("Multiplication=%d", mul(a,b));
        break;

        case 4 :
        if(b!=0)
        printf("Division=%f", div(a,b));
        else
        printf("Division by Zero is not possible");
        break;
        default :
        printf("Invalid Choice");
    }
    return 0;
}