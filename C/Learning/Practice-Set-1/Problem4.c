//Program to calculate Simple interest
//SI = PRT/100
#include<stdio.h>
int main()
{
    int p, t;
    float r, si;
    printf("Enter principle amount, rate of interest & time period: ");
    scanf("%d %f %d", &p, &r, &t);
    si = p*r*t / 100;
    printf("Simple interested calculated is %f", si);
    return 0;
}
