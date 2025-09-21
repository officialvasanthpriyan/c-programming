/*
Topic : I/O Statements

Question : Q21.Write a C Program to print your roll number and name in the format: Roll No: 123, Name: John
*/

#include <stdio.h>

int main() {
    int roll;
    char name[50];
    printf("Enter your roll number and name: ");
    scanf("%d %s", &roll, name);
    printf("Roll No: %d, Name: %s\n", roll, name);
    return 0;
}
