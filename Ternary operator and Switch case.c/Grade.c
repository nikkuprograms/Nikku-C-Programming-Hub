# include<stdio.h>
int main () 
{
    int m1, m2, m3, m4, m5;
    int total;

    printf("Enter marks in physics: ");
    scanf("%d", &m1);
    printf("Enter marks in chemistry: ");
    scanf("%d", &m2);
    printf("Enter marks in maths: ");
    scanf("%d", &m3);
    printf("Enter marks in english: ");
    scanf("%d", &m4);
    printf("Enter marks in hindi: ");
    scanf("%d", &m5);

    total = m1+m2+m3+m4+m5;
    printf("Total=%d\n", total);

    float percentage=total/5;
    printf("Percentage=%f\n", percentage);

    int cgpa=percentage/10;
    printf("CGPA=%d\n", cgpa);

    switch(cgpa)
    {
        case 10 :
        case 9 :
        printf("Grade = A+");
        break;
        case 8 : 
        case 7 :
        printf("Grade = A");
        break;
        case 6 :
        case 5 :
        printf("Grade = B");
        break;
        case 4 :
        case 3 : 
        printf("Grade = C");
        break;
        default : 
        printf("FAIL");
    }
    return 0;
}