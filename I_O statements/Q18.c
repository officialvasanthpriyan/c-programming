/*Topic : I/O Statements

Question : Q18.Write a C Program to print your date of birth in the format DD/MM/YYYY.
*/

#include <stdio.h>

int main() {
    int day, month, year;
    printf("Enter date of birth (DD MM YYYY): ");
    scanf("%d %d %d", &day, &month, &year);
    printf("%02d/%02d/%04d\n", day, month, year);
    return 0;
}
