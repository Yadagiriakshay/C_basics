/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 21-01-26
* Program: WAP whether a number is ODD or EVEN using bitwise.
* sample Input : 7
* sample Output :7 is odd
*
************************************************/

#include <stdio.h>

int main()
{
int num;
printf("enter the number");
scanf("%x",&num);
if(num&0x1)
	printf("%x is odd",num);
else
	printf("%x is even",num);
	return 0;
}

