/*
Topic : I/O Statements

Question : Q12.Write a C Program to print the character for given ASCII value.
*/

#include <stdio.h>

int main() {
    int ascii;
    printf("Enter ASCII value: ");
    scanf("%d", &ascii);
    printf("Character for ASCII %d is %c\n", ascii, (char)ascii);
    return 0;
}
