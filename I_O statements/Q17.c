/*Topic : I/O Statements

Question : Q17.Write a C Program to print two words in double quotes.
*/

#include <stdio.h>

int main() {
    char word1[50], word2[50];
    printf("Enter two words: ");
    scanf("%s %s", word1, word2);
    printf("\"%s %s\"\n", word1, word2);
    return 0;
}
