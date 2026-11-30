# include<stdio.h>
int main ()
{
    int maths, physics, chemistry, hindi, english;

    printf("Enter marks in maths: ");
    scanf("%d", &maths);
    printf("Enter marks in physics: ");
    scanf("%d", &physics);
    printf("Enter marks in chemistry: ");
    scanf("%d", &chemistry);
    printf("Enter marks in hindi: ");
    scanf("%d", &hindi);
    printf("Enter marks in english: ");
    scanf("%d", &english);

    int total;
    total = maths+physics+chemistry+hindi+english;

    printf("Total marks = %d\n", total);

    float percentage;
    percentage = total/5;

    printf("Percentage = %f\n", percentage);

    if(percentage>=90)
    {
        printf("Grade 'A+'");
    }
    else if(percentage>=80)
    {
        printf("Grade 'A'");
    }
    else if(percentage>=70)
    {
        printf("Grade 'B'");
    }
    else if(percentage>=60)
    {
        printf("Grade 'C'");
    }
    else if(percentage>=50)
    {
        printf("Gradee 'D'");
    }
    else if(percentage>=40)
    {
        printf("Grade 'E'");
    }
    else
    {
        printf("FAIL");
    }
return 0;
}