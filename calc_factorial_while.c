//Write a program to calculate the factorial of a given number using a 
//while loop.
#include <stdio.h>

int main() {
    int n, i = 1, fact = 1;
    printf("enter a number:");
    scanf("%d", &n);

    while(i<= n){
        fact = fact * i;
        i++;
    }
    printf("%d! = %d\n", n, fact);

    
    return 0;
}