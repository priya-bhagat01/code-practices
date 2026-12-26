//Program to convert Celcius to Fahrenheit
//(C*9/5) + 32 = F Or (C*1.8) + 32 = F
#include<stdio.h>
int main()
{
    int C, F;
    printf("Enter temperature in Celcius: ");
    scanf("%d", &C);
    F = 32 + (C*1.8);
    printf("The temperature %d C is %d F", C, F);
    return 0;
}