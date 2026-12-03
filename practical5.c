Given a 4-digit number, print the number obtained by reversing its digits. Extract the digits with the % and /
operators.

	Reverse a 4 digit number

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,a,b,c,d,rev;
    scanf("%d",&n);
    a=n%10;
    b=(n/10)%10;
    c=(n/100)%10;
    d=(n/1000);
    rev=a*1000+b*100+c*10+d;
    printf("%d",rev);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

  
