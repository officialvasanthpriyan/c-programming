/*
Topic : I/O Statements

Question : Q15.Write a C Program to print two numbers in two lines.

*/

#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("%d\n%d\n", a, b);
    return 0;
}
