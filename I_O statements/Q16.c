/*
Topic : I/O Statements

Question : Q16.Write a C Program to print a character in single quotes.
*/

#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    printf("'%c'\n", ch);
    return 0;
}
