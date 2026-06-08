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
	int i,j=1,n=5,c=0;
	i=1;
	while(i<=(n*(n+1))/2)
	{
		printf("*");
		c++;
		if(c==j)
		{
			printf("\n");
			j++;
			c=0;
		}
	i++;
	}
	return 0;
}

