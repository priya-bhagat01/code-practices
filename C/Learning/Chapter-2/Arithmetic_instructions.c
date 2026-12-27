//Arithmetic instructions perform mathematical operations
//1. + => Addition
//2. - => Subtraction
//3. * => Multiplication
//4. / => Division
//5. % => Modulus

//Operands can be int/float etc +-*/ are arithmetic operators
#include<stdio.h>
int main()
{
    int b = 2, c = 3;
    int z1, z2;
    z1 = b * c; //valid
    //b * c = z2; //invalid
    return 0;
}

//% is modular division operator
//% results remainder
//% cannot be applied on float
//% sign is same as of numerator ex: -5%2 = -1

//No operator is assumed to be present 
#include<stdio.h>
int main1()
{
    int i,a,b;
    //i = ab; invalid
    i = a * b; //valid
    //THIS DOESN NOT WORK IN C
    //int c = a ^ b;, ex: a = 2, b = 3, does not mean a^b = 8;
    return 0;
}

//There is no operator to perform exponentiation in C however we use pow(x,y) from <math.h>