Write a C program that prints all the numbers from N down to 1 in a single line, separated by spaces, using a
do-while loop.

  	Print Numbers from N to 1
#include <stdio.h>
int main()
{
    int n;
    scanf("%d" , &n);
    do{
    printf("%d " , n);
    n-=1;    
    }while(n>=1); 
    return 0;
}

