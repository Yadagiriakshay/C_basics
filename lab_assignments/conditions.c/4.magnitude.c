/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 05-12-25
* Program:magnitude remove sign 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
	int a;
	printf("enter the a value");
	scanf("%d",&a);
	if (a<0)
	{
		a=a*-1;
		printf("%d",a);
	}
	else
		printf("%d",a);
	return 0;
}

