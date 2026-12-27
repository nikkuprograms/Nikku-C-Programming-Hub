# include<stdio.h>
int main ()
{
    int n, temp, digit, fact=1, sum=0,i;

    printf("Enter the number: ");
    scanf("%d", &n);

    temp=n;

    while(n>0)
    {
        digit=n%10;
        for(i=1;i<=digit;i++)
        {
            fact=fact*i;
        }
        sum=sum+fact;
        fact=1;
        n=n/10;
    }
    if(sum==temp)
    printf("It is a Krishnamurthy number.");
    else
    printf("It is not a Krishnamurthy number.");
    
    return 0;
}