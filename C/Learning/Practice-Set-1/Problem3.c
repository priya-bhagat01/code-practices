//Program to convert Celcius to Fahrenheit
//(C*9/5) + 32 = F Or (C*1.8) + 32 = F
#include<stdio.h>
int main()
{
    float C, F;
    printf("Enter temperature in Celcius: ");
    scanf("%f", &C);
    F = 32 + (C*1.8);
    printf("The temperature %f C is %f F", C, F);
    return 0;
}