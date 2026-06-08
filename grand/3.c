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
int arr[10];
printf("enter 10 values : ");
for (int i=0;i<10;i++)
	{
	printf("enetr the value %d ",i+1);
	scanf("%d",&arr[i]);
	}
for(int i=0;i<10-1;i++)
	{
	int j;
	for(j=0;j<10-1;j++)
		{
		int temp = arr[j];
		if(temp>arr[j+1])
			{
			arr[j]=arr[j+1];
			arr[j+1]=temp;
			}
		}
	}
	int count=0;
	for(int i=0;i<10;i++)
	{	
	if(arr[i]<arr[i+1])
	{	
		count++;
		if(count==3)
		{		
			printf("%d",arr[i]);
			return 0;
		}
	}
	}

	return 0;
}

