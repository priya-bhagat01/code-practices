#include<stdio.h>
int main()
{
    int a; //Declare integer variable a
    float b; //Declare float variable b
    int i = 10; //Declare & initialize i with 10
    int j = i; //Declare j & initialize with i
    printf("Value of i is %d & j is %d", i,j);
    int r=2, s=3, c=4, d=5; //Declare & initialize multiple variables
    int j1 = a + j - i; //Valid: Use previously defined variables
    // float b = a + 3;
    // float a = 1.1;
    //Invalid: a is used before declaration
    int t,u,v,z; //Valid: Assigning same value to multiple variables
    u = v = t = z = 30; //u,v,t,z all equal to 30
    return 0;
}