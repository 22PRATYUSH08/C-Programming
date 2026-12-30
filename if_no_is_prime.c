//Write a program to check whether a given number is prime or not using loops.
#include <stdio.h>

int main() {
    int n,i,count = 0;
    printf("enter a number:");
    scanf("%d",&n);

    if (n <= 1){
        printf("%d is not a prime number.",n);
    }
    else{
        for(i = 1; i <= n; i++){
            if(n % i == 0){
                count++;
            }
        }
        if (count == 2){
            printf("%d is a prime number.",n);
        } 
        
    }
    return 0;
}