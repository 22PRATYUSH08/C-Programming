//Write a program to determine whether a character entered by the user is lowercase or
//not.
#include <stdio.h>

int main() {
    char ch;
    printf("enter a character:");
    scanf("%c", &ch);

    if(ch >= 'a' && ch<= 'z'){
        printf("The character is lower case.\n");
    }
    else{
        printf("The character is upper case.\n");
    }

    return 0;
}