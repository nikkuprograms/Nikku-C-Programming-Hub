# include<stdio.h>
int main ()
{
    float celcius, fahrenheit;
    printf("Enter temperature in celcius: ");
    scanf("%f", &celcius);

    fahrenheit = (9*celcius)/5+32;

    printf("Temperature in fahrenheit: %f", fahrenheit);
    return 0;
}