/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 17-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
	int i,j,n=5,k;
	for(i=1;i<=n;i++)
	{
		for(k=1;k<=n-i;k++)
		{
			printf(" ");
		}
		for(j=1;j<=(2*i-1);j++)
		{
			printf("*");
		}
		printf("\n");
	}
	n--;
	for(i=1;i<=n;i++)
	{
		for(k=1;k<=i;k++)
		{
			printf(" ");
		}
		for(j=1;j<=2*(n-i)+1;j++)
		{
			printf("*");
		}
		printf("\n");
	}
	return 0;
}

