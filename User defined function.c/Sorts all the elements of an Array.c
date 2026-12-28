# include<stdio.h>
void b_sort(int a[], int n)
{
    int i, j,temp;
    for(i=0;i<n-1;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
}
int main ()
{
    int a[100], n, i;

    printf("Enter Array size: ");
    scanf("%d", &n);

    printf("Enter Array elements:\n");

    for(i=0;i<n;i++)
    {
        scanf("%d", &a[i]);
    }
    b_sort(a,n);

    printf("Sorted Array:\n");
    for(i=0;i<n;i++)
    {
        printf("%d\n", a[i]);
    }
    return 0;
}