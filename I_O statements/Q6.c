/*
Topic : I/O Statements

Question : Q6.Write a C Program to print the given fractional number in 2 digit decimal format.
*/

#include <stdio.h>

int main() {
    float number;
    printf("Enter a fractional number: ");
    scanf("%f", &number);
    printf("%.2f\n", number);
    return 0;
}

