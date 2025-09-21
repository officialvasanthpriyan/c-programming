/*
Topic : I/O Statements

Question : Q8.Write a C Program to print given integer number in octal format.
*/

#include <stdio.h>

int main() {
    int number;
    printf("Enter an integer: ");
    scanf("%d", &number);
    printf("%o\n", number);
    return 0;
}
