/*
Topic : I/O Statements

Question : Q22.Write a C Program to print your marks in 5 subjects each on a new line.
*/

#include <stdio.h>

int main() {
    int Tamil,English,Telugu,Maths,Science;
    printf("Enter marks for 5 subjects: ");
    scanf("%d %d %d %d %d",&Tamil,&English,&Telugu,&Maths,&Science) ;
    scanf("%d \n%d \n%d \n%d \n%d",Tamil,English,Telugu,Maths,Science) ;
    return 0;
}

// Alternative solution using loop and array

// #include <stdio.h>

// int main() {
//     int marks[5];
//     printf("Enter marks for 5 subjects: ");
//     for(int i = 0; i < 5; i++) {
//         scanf("%d", &marks[i]);
//     }
//     for(int i = 0; i < 5; i++) {
//         printf("Subject %d: %d\n", i+1, marks[i]);
//     }
//     return 0;
// }
