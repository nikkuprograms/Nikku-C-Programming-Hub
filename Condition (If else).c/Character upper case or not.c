# include<stdio.h>
int main ()
{
    char ch;

    printf("Enter the character: ");
    scanf("%c", &ch);

    if(ch>='A' && ch<='Z')
    {
        printf("It is an uppercase character.");
    }
    else if(ch>='a' && ch<='z')
    {
        printf("It is a lowercase character.");
    }
    else
    {
        printf("It is not a character.");
    }
    return 0;
}