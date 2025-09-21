/*
Topic : I/O Statements

Question : Q11.Write a C Program to print the ASCII value of a character.
*/

#include <stdio.h>

int main() {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    printf("ASCII value of %c is %d\n", ch, (int)ch);
    return 0;
}
