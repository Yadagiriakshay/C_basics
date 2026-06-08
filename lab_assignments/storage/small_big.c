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
int i,arr[10],index,index1,small,large;
for (i=0;i<10;i++)
	{
	scanf("%d",&arr[i]);
	}

	printf("[");
for (i=0;i<10;i++)
	{
	printf("%d,",arr[i]);
	}
	printf("]");

	small=arr[0];
	large=arr[0];
for(i=0;i<10;i++)
	{
	if (arr[i]<small)
		{
			small=arr[i];
			index=i;
		}
	if (arr[i]>large)
		{
			large = arr[i];
			index1=i;
		}
	}
printf("small = %d index [%d]  large = %d index = [%d]",small,index,large,index1); 
	return 0;
}

