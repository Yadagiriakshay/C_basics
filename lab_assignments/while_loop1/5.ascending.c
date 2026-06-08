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
	int n,i,x,prev,c=0;
	printf("enter the number");
	scanf("%d",&n);
	i=0;
	while(i<n)
	{
		printf("enter the number : ");
		scanf("%d",&x);
		if(i==0)
		prev = x;
		if(prev<x)
		{
			c++;
			prev = x;
		}
	
		i++;

	}
	printf("%d",c);
	return 0;
}

