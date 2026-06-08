/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 14-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int n,d;
printf("enetr the number :");
scanf("%d",&n);
int i = 1;
while (i<=n)
{
	if (i==1)
	{
		printf("%d ",i);
	}
	else if (i%2==0)
	{
		printf("-1/%d ",i);
	}
	else 
	{
		printf("+1/%d ",i);
	}
i++;
}
	return 0;
}

