//Declare a float variable f and a pointer pf to it. Print the address and value using the pointer.
#include <stdio.h>
int main()
{
    float a = 10;
    float *pf = &a;
    printf("%f\n",a);
    printf("%p\n", (void*)pf);
    return 0;
}