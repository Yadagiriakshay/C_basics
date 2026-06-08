/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 03-12-25
* Program:right most digit of the number
* sample Input : 3456
* sample Output :right most digit = 6
*
************************************************/

#include <stdio.h>

int main()
{
int x;
printf("enter any integer value;");
scanf("%d",&x);
int r = x%10;
printf("right most digit = %d",r);
	return 0;
}

