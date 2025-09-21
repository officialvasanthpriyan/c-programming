// Topic : I/O Statements

// Question : Q3.Write a C Program to Print the given Message.

#include <stdio.h>

int main() {
    char message[100];
    printf("Enter a message: ");
    getchar(); // consume newline left by previous input
    fgets(message, sizeof(message), stdin);
    printf("%s", message);
    return 0;
}

// Alternative solution:

// #include <stdio.h>

// int main() {
//     char message[100];
//     printf("Enter a message: ");
//     scanf(" %[^\n]", message);
//     printf("%s\n", message);
//     return 0;
// }
