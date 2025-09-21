/*
Topic : I/O Statements

Question : Q10.Write a C Program to print given octal number in integer format.
*/

#include <stdio.h>

int main() {
    int number;
    printf("Enter an octal number: ");
    scanf("%o", &number);
    printf("%d\n", number);
    return 0;
}
