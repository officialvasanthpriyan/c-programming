/*Topic : I/O Statements

Question : Q19.Write a C Program to print an integer with a plus sign (+) before it.
*/

#include <stdio.h>

int main() {
    int number;
    printf("Enter an integer: ");
    scanf("%d", &number);
    printf("%+d\n", number);
    return 0;
}
