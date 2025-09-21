// Topic : I/O Statements

// Question : Q25.Write a C Program to print your address in multiple lines using \n.


#include <stdio.h>

int main() {
    char line1[50], line2[50], line3[50], line4[50];
    
    printf("Enter your address:\n");
    printf("Street Name: ");
    fgets(line1, sizeof(line1), stdin);
    printf("City: ");
    fgets(line2, sizeof(line2), stdin);
    printf("State: ");
    fgets(line3, sizeof(line3), stdin);
    printf("Country: ");
    fgets(line4, sizeof(line4), stdin);

    printf("\nYour Address:\n%s%s%s%s", line1, line2, line3, line4);

    return 0;
}


// Alternate Solution

// #include <stdio.h>

// int main() {
//     char address[200];
//     printf("Enter your address (use \\n for new lines): ");
//     getchar(); // consume leftover newline
//     fgets(address, sizeof(address), stdin);
//     printf("%s", address);
//     return 0;
// }
