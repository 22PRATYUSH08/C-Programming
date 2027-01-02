// Write a program to print the address of a variable. Use this address to get the value of
//the variable.
#include <stdio.h>

int main() {
    int a = 10;
    int *ptr;

    ptr = &a;


    printf("Value of a = %d\n",a);
    printf("Address of a = %u\n",&a);
    printf("Value of using pointer = %d\n",*ptr);


    return 0;
}