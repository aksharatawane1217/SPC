Input Output
Write a C program that reads three integer values from the user and prints them back on a single line,
separated by spaces.

Read integer type values

#include <stdio.h>
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a, &b,&c);
    printf("%d %d %d",a,b,c);
    return 0;
}
