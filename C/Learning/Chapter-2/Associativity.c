//Operator Precendence
// 1. */%
// 2. +-
// 3. =

//Operator Associativity
//When operators of equal priority are present in expression, tie is taken by associativity
//x*y/z => (x*y)/z
//x/y*z => (x/y)*z
//*,/ follows left to right associativity

#include<stdio.h>
int main()
{
    int a = 3;
    int b = 6;
    int c = 9;
    printf("Value is %d\n", a*b/c + 7);
    //3*6/c + 7
    //18/9 + 7
    //2 + 7 = 9
    printf("Value is %d\n", 3*b/2*c + 7*a);
    //3*6/2*c + 7*3
    //18/2*c + 21
    //9*9 + 21
    //81 + 21 = 102
    return 0;
}