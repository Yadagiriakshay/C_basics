/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 07-01-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
#define BIGGEST(a,b) a>b?a:b
int main()
{
int big;
int arr[4];
for (int i =0;i<4;i++)
	{
	printf("enter the %d\n element",i);
	scanf("%d",&arr[i]);
	}
for(int i=0;i<4;i++)
{
if(i==0)
	big=arr[i];
else
	big=BIGGEST(big,arr[i]);
}
printf("biggest of among four %d",big);
	return 0;
}

