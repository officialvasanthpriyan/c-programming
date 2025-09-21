// Topic : I/O Statements

// Question : Q7.Write a C Program to print given integer number in Hexadecimal format.

#include <stdio.h>

int main() {
    int number;
    printf("Enter an integer: ");
    scanf("%d", &number);
    printf("%x\n", number);
    return 0;
}

// Alternative solution:

// #include <stdio.h>

// int main() {
//     int number;
//     printf("Enter an integer: ");
//     scanf("%d", &number);
//     printf("%X\n", number);
//     return 0;
// }
