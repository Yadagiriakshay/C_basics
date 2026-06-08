/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 29-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int i,arr[10],a;
printf("enter the 10 values : ");
for (i=0;i<10;i++)
	{
	scanf("%d",&arr[i]);
	a=i;
	}
for (i=0;i<10;i++)
	{
	printf("%d",arr[i]);
	}
for (i=a;a>=0;a--)
	{
	printf("%d",arr[a]);
	}
	return 0;
}

