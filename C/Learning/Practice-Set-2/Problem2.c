//What datatype will 3.0/8 - 2 return?
//float/int gives float, float - int gives float so 3.0/2 - 2 gives float

#include<stdio.h>
int main()
{
    float a = 3.0;
    int b = 8;
    float c = a/b - 2;
    printf("%f", c);
    return 0;
}