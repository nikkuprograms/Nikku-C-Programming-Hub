# include<stdio.h>
int main ()
{
    int length, breadth;
    float area, perimeter;

    printf("Enter length: ");
    scanf("%d", &length);
    printf("Enter breadth: ");
    scanf("%d", &breadth);

    perimeter = 2*(length+breadth);
    area = length*breadth;

    printf("Area = %f\n", area);
    printf("Perimeter = %f\n", perimeter);
    return 0;
}