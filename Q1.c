// Declare an integer variable a = 10 and a pointer p that points to a. Print the value of a and *p.
#include <stdio.h>
int main()
{
    int a = 10;
    int *p = &a;
    printf("%d\n", a);
    printf("%d\n", *p);
    return 0;
}