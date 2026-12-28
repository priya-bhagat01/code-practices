//Write a program to calculate area of rectangle
//a. Using hard coded inputs
#include<stdio.h>
int main1()
{
    int a = 4;
    int b = 8;
    int c = a*b;
    printf("Area of rectangle with %d cm & %d cm is %d sqcm", a, b, c);
    return 0;
}

//b. Taking input from user
#include<stdio.h>
int main()
{
    int a, b, c;
    printf("Enter length & width for rectangle: ");
    scanf("%d %d", &a, &b);
    c = a*b;
    printf("Area of rectangle with %d cm is %d cm is %d sqcm", a, b, c);
    return 0;
}