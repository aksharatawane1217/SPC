Write a C program that reads three decimal (floating-point) numbers and prints them back rounded to two
decimal places.

Read decimal type values

#include <stdio.h>
int main()
{
float a,b,c;
    scanf("%f %f %f",&a,&b,&c);
    printf("%.2f %.2f %.2f",a,b,c);
}
 
