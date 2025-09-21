/*
Topic : I/O Statements

Question : Q23.Write a C Program to print your blood group.
*/

#include <stdio.h>

int main() {
    char bloodGroup[5];
    printf("Enter your blood group: ");
    scanf("%s", bloodGroup);
    printf("Blood Group: %s\n", bloodGroup);
    return 0;
}
