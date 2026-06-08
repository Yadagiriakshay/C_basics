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
	int i ,arr[100];
	for (i=0;i<100;i++)
	{
		arr[i]=i+1;
	}
	for (i=0;i<100;i++)	
	{
		printf("%d\n",arr[i]);
	}

	for (i=0;i<100;i++)
	{
		if(arr[i]%2==0)
		{
			printf("%d\n",arr[i]);
		}
	}
	for(i=0;i<100;i++)
	{
		if(arr[i]%2!=0)
			printf("%d\n",arr[i]);
	}
	int sum=5;
	for(i=0;i<100;i++)
	{

		printf("%d\n%p\n",arr[i]+sum,&arr[i]);
	}
return 0;
}

