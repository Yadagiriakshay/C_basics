/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 05-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
	int n;
	printf("enter n value");
	scanf("%d",&n);
	if (n<=100)
	{
		printf("cost is $250 for calls");
	}
	else{
		n=(n-100)*1.25;
		n=n+250;
		printf("%d cost for calls",n);
		}
	return 0;
}

