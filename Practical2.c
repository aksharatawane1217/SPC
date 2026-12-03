Write a C program that reads three characters from the user and prints them back on a single line, separated by
spaces.

  Read character type values

#include <stdio.h>
int main()
{
int a,b,c;
    scanf("%c %c %c",&a,&b,&c);
    printf("%c %c %c",a,b,c);
    return 0;
}
