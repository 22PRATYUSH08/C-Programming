// Write a program to determine whether a student has passed or failed. To pass, a
//student requires a total of 40% and at least 33% in each subject. Assume there are
//three subjects and take the marks as input from the user.
#include <stdio.h>

int main() {
    int sub1, sub2, sub3;
    float total, percentage;
    printf("enter marks of the three subjects:");
    scanf("%d %d %d", &sub1 ,&sub2 ,&sub3);

    total = sub1 + sub2 + sub3;
    percentage = (total / 300) * 100;

    if (percentage >= 40 && sub1 >= 33 && sub2 >= 33 && sub3 >= 33) {
        printf("Student has PASSED.\n");
    }
    else{
        printf("Student has FAILED.\n");
    }
    printf("Total Marks = %.2f\n", total);
    printf("Percentage = %.2f%%\n", percentage);
    
    
    return 0;
}