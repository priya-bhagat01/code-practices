//Calculate area of circle and modify same program to calculate volume of cylinder
#include<stdio.h>
int main()
{
    int r1, r2, h;
    float area, volume;
    printf("Enter radius of circle: ");
    scanf("%d", &r1);
    area = r1*r1*3.142;
    printf("Area of circle with %d radius is %f: ", r1,area);
    printf("\nEnter radius & height of cylinder: ");
    scanf("%d %d", &r2, &h);
    volume = r2*r2*3.142*h;
    printf("Volume of cylinder with %d radius & %d height is %f: ", r2, h, volume);
    return 0;
}