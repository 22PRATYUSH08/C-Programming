//Write a function to calculate force of attraction on a body of mass 'm' exerteded by earth. Consider 
//g = 9.8m/s² .
#include <stdio.h>
float force(float m){
    return m* 9.8;
}

int main() {
    float m, F;

    printf("enter the mass of the body:");
    scanf("%f",&m);

    F = force(m);

    printf("force of attraction = %.2f N",F);
    return 0;
}