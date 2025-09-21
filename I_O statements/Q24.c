/*
Topic : I/O Statements

Question : Q24.Write a C Program to print current time in the format HH:MM:SS.
*/

#include <stdio.h>
#include <time.h>

int main() {
    int h,m,s;
    scanf("%d%d%d",&h,&m,&s);
    printf("Current Time: %02d:%02d:%02d\n", h,m,s);
    return 0;
}

// Alternative Solution

// #include <stdio.h>
// #include <time.h>

// int main() {
//     time_t t;
//     struct tm *tm_info;
//     time(&t);
//     tm_info = localtime(&t);
//     printf("Current Time: %02d:%02d:%02d\n", tm_info->tm_hour, tm_info->tm_min, tm_info->tm_sec);
//     return 0;
// }
