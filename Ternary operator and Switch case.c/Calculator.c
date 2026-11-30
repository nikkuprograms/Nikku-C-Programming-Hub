# include<stdio.h>
int main ()
{
    int choice;
    float a, b;

    printf("****MENU****\n");
    printf("Enter 1 for addition\n");
    printf("Enter 2 for subtraction\n");
    printf("Enter 3 for multiplication\n");
    printf("Enter 4 for division\n");

    printf("Enter the choice: ");
    scanf("%d", &choice);
    printf("Enter the two numbers: ");
    scanf("%f%f", &a, &b);

    switch(choice)
    {
        case 1 : 
        printf("Result=%f", a+b);
        break;
        case 2 :
        printf("Result=%f", a-b);
        break;
        case 3 :
        printf("Result=%f", a*b);
        break;
        case 4 :
        if(b!=0)
        {
            printf("Result=%f", a/b);
        } 
        else
        {
            printf("Cannot divide by zero.");
        }
        break;
        default : 
        printf("INVALID CHOICE.");
    }
    return 0;
}