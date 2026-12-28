//Arithmetic conversion between
//int & int gives int
//int & float gives float
//float & float gives float
#include<stdio.h>
int main()
{
    int a, b, r1;
    float c, d, r2, r3;
    printf("Enter value of a, b, c & d: ");
    scanf("%d %d %f %f", &a, &b, &c, &d);
    r1 = a/b;
    r2 = a/c;
    r3 = c/d;
    printf("a is %d & b is %d, r1 is %d\n", a, b, r1);
    printf("a is %d & c is %f, r3 is %f\n", a, c, r2);
    printf("c is %f & d is %f, r2 is %f\n", c, d, r3);

    //Type compatibility is crucial 
    //For int a = 3.5; float 3.5 is demoted to 3, losing fractional part because a is integer
    //For float b = 3; int 8 is promoted to 8.0 matching float type of a & retaining precision

    int s = 3.5;
    float t = 4;
    printf("Value of s is %d\n", s);
    printf("Value of t is %f\n", t);

    int k = 3.0/9; //3.0/9 = 0.3333, but since k is int, it cannot store floats
    //& value is demoted to zero(0)
    return 0;
}
