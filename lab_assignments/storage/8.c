/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 30-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int i,num,temp;
printf("enter tha array size : " );
scanf("%d",&num);
int arr[num];
printf("enetr the values");
for (i=0;i<num;i++)
	{
	scanf("%d",&arr[i]);
	}
//print the values;
printf("[");
for (i=0;i<num;i++)
	{
	printf("%d",arr[i]);
	}
printf("]");

///////////////////

 
for (i=0;i<num/2;i++)
	{
	temp=arr[i];
	arr[i]=arr[num-i-1];
	arr[num-i-1]=temp;
	}
for (i=0;i<num;i++)
	{
	printf("%d",arr[i]);
	}



	return 0;
}

