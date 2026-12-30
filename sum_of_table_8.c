//Write a program to calculate the sum of the numbers occurring in the multiplication of 8.
#include <stdio.h>

int main() {
    int i, sum = 0;
    for (i = 1; i <= 10; i++){
        sum =  sum + (8*i);
    }
    printf("sum of numbers in multiplication of 8 = %d\n",sum);

    return 0;
}