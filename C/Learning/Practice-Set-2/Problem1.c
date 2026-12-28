//Which of the following is invalid in C
//1. int a = 1; int b = a;
//2. int v = 3*3;
//3. char dt = '21 dec 2020';

#include<stdio.h>
int main()
{
    int a = 1;
    int b = a;

    int v = 3*3;

    char dt = '21 dec 2026'; //Overflow character constant too long for its type

    printf("a = %d,b = %d,v = %d,dt = %c", a,b,v,dt);
    return 0;
}