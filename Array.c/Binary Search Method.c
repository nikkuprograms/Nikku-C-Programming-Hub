# include<stdio.h>
int main ()
{
    int A[100], n, i, key, low, high, mid, flag=0;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements in ascending order:\n");
    for(i=0;i<n;i++)
    scanf("%d", &A[i]);

    printf("Enter number to search: ");
    scanf("%d", &key);

    low=0;
    high=n-1;

    while(low<=high)
    {
        mid=(low+high)/2;
        if(A[mid]==key)
        {
            flag=1;
            break;
        }

        else if(key<A[mid])
        high=mid-1;

        else
        low=mid+1;
    }
    if(flag)
    printf("Number found at position %d", mid+1);
    else
    printf("Number not found");
    return 0;
}