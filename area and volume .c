//Calculate the area of a circle and  the same program to calculate the volume of
//a cylinder given its radius and height.
#include <stdio.h>

int main() {
    float  height, radius, area, volume;
    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    area = 3.14*radius*radius;

    printf("area of circle = %.2f\n",area);
    printf("Enter height of cylinder: \n");
    scanf("%f", &height);
    volume = 3.14*radius*radius*height;
    printf("volume of cylinder = %.2f\n",volume);
    return 0;
}