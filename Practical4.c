Four single digits are given in order from the thousands place to the ones place. Combine them to form the
4-digit number and print it.

  Operators and Operations
	Form a 4 digit number
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,c,d,e;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    e=a*1000+b*100+c*10+d;
    printf("%d",e);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
