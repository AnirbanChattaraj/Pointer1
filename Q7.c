//Write a function void multiplyByTwo(int *n) that doubles the value of a number using a pointer.
#include<stdio.h>
void multiplyByTwo(int* n){
    *n=*n*2;
}
int main(){
    int x=10;
    multiplyByTwo(&x);
    printf("%d ",x);
    return 0;
}