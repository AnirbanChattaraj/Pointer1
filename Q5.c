//Write a function void increment(int *x) that increases the value of an integer by 1
#include <stdio.h>
void increment(int *x) {
    *x = *x + 1;  
}
int main() {
    int a = 5;
    increment(&a);  
    printf("%d", a); 
    return 0;
}
