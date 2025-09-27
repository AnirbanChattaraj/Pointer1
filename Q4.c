//Write a program to swap two numbers using pointers in main() (without a function).
#include<stdio.h>
int main(){
    int temp,a,b;
    printf("Enter your a:");
    scanf("%d",&a);
    printf("Enter your b:");
    scanf("%d",&b);
    int *p1 = &a;
    int *p2 = &b;

    temp = *p1;
    *p1 = *p2;
    *p2 = temp;
    printf("After swapping the values are:%d %d",a,b);

    return 0;
}