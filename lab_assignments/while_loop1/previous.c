/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 16-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
	int n,i,x,prev;
	printf("\nenter the number : ");
	while (!(scanf("%d",&n)))
	{
	printf("enter a valid input i.e number\n");
	while (getchar()!='\n');
	printf("enter a number :  " );
	}
	i=0;
	while (i<n)
	{
		printf("\nenter a number : ");
		scanf("%d",&x);
		if (i==0)
		{
			printf("%d\n",x);
		}
		else 
		{
			if (prev<x)
			{
				printf("the given number is bigger than the previous number %d\n " ,prev);
			}	
			else  
			{
				printf("the given number is smaller than the previous number %d\n " ,prev);
			}
		}
	i++;
	prev = x;
	}
	return 0;
}

