# include<stdio.h>
void swap(int *a, int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
int main ()
{
    int a, b;
    printf("Enter two numbers:\n");
    scanf("%d%d", &a, &b);
    printf("Before Swapping:\n");
    printf("A=%d\n", a);
    printf("B=%d\n", b);

    swap(&a, &b);

    printf("After Swapping:\n");
    printf("A=%d\n", a);
    printf("B=%d\n", b);

    return 0;
}