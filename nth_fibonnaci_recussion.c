//Write a program using recursion to calculate nth element of Fibonacci series.
#include <stdio.h>
int fibonacci(int n){
    if (n == 0){
        return 0;
}
else if (n == 1){
    return 1;
}
else{
    return fibonacci(n-1)+fibonacci(n-2);
  }
}

int main() {
 int n, result;

 printf("enter the position:");
 scanf("%d",&n);

 if (n< 0){
    printf("Invalid input");
 }
 else {
    result = fibonacci(n);
    printf("the %dth Fibonacci element = %d\n",n ,result);
    }
    return 0;
}