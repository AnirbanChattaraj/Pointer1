//Write a program to change the value of a variable using a pointer.
#include <stdio.h>
int main()
{
    int a = 10;
    int *p = &a;
    printf("%d\n", a);
    *p=21;
    printf("%d\n", *p);
    return 0;
}