//In order to take input from user, we use scanf function
//scanf("%d",&i)
//& is address of operator, and it means that supplied value should be copied to address 
//which is indicated by variable i
#include<stdio.h>
int main()
{
    int a;
    printf("Enter value of a: ");
    scanf("%d", &a);
    printf("Value of a is %d", a);
    return 0;
}