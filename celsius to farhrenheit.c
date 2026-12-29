//Write a program to convert Celsius (Centigrade) temperature to Fahrenheit

#include<stdio.h>

int main() {
    float celsius,farhrenheit;
    printf("enter temprature in celsius:");
    scanf("%f",&celsius);
    farhrenheit = (celsius*9)/5 +32;
    printf("temprature in farhrenheit = %.2f",farhrenheit);

    return 0;
}
