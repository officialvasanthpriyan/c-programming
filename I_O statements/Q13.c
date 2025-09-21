/*
Topic : I/O Statements

Question : Q13.Write a C Program to print two numbers with a space between them.
*/

#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("%d %d\n", a, b);
    return 0;
}
