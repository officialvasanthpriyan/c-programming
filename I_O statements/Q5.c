/*
Topic : I/O Statements

Question : Q5.Write a C Program to print the given fractional number.
*/
#include <stdio.h>

int main() {
    float number;
    printf("Enter a fractional number: ");
    scanf("%f", &number);
    printf("%f\n", number);
    return 0;
}
