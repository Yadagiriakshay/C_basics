/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 20-01-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int num;
printf("enetr the number : ");
scanf("%d",&num);
for(int i=1;i<=num;i++)
{
	for(int j=0;j<=num;j++)
	{
		if(j==i||j==num+1-i)
		{
			printf("%d",j);
		}
		else
		{
			printf("  ");
		}
	}
printf("\n");
}
	return 0;
}

