/*
Topic : I/O Statements

Question : Q14.Write a C Program to print two numbers with a tab space between them.
*/

#include <stdio.h>

int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("%d\t%d\n", a, b);
    return 0;
}


