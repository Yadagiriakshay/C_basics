/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 22-01-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int num;
printf("enter the number");
scanf("%x "&num);
if(num &(num-1))
	{
	printf("not power of 2 %d" ,num);
	}
else
	{
	printf("power of 2 %d ",num);
	}
	return 0;
}

