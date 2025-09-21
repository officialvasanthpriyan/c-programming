/*
Topic : I/O Statements

Question : Q4.Write a C Program to print the given integer number.
*/
#include <stdio.h>

int main() {
    int number;
    printf("Enter an integer: ");
    scanf("%d", &number);
    printf("%d\n", number);
    return 0;
}
