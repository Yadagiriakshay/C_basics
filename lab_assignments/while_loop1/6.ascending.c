/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 18-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{

	int n,i,x,small;
	printf("enter the number");
	scanf("%d",&n);
	i=0;
	while(i<n)
	{
		printf("enter the number : ");
		scanf("%d",&x);
		if(i==0)
		small= x;
		if(small>x)
		{
			small = x;
		}
	i++;
	}
	printf(" smallest of among numbers %d",small);
	return 0;
}

