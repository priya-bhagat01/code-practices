//Calculate area of circle and modify same program to calculate volume of cylinder
#include<stdio.h>
int main()
{
    int r1, r2, h, area, volume;
    printf("Enter radius of circle: ");
    scanf("%d", &r1);
    area = r1*r1*3.142;
    printf("Area of circle with %d radius is %d: ", r1,area);
    return 0;
}