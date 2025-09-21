/*
Topic : I/O Statements

Question : Q9.Write a C Program to print given hexadecimal number in integer format.
*/
#include <stdio.h>

int main() {
    int number;
    printf("Enter a hexadecimal number (without 0x prefix): ");
    scanf("%x", &number);
    printf("%d\n", number);
    return 0;
}
