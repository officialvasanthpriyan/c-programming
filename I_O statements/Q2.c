// Topic : I/O Statements

// Question : Q2.Write a C Program to Print the given word.

#include <stdio.h>

int main() {
    char word[50];
    printf("Enter a word: ");
    scanf("%s", word);
    printf("%s\n", word);
    return 0;
}

// Alternative solution:

// #include <stdio.h>

// int main() {
//     char word[50];
//     printf("Enter a word: ");
//     gets(word); // Note: gets() is unsafe but shown for learning purposes
//     printf("%s\n", word);
//     return 0;
// }
