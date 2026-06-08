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
int specific(int arr[],int);

int main()
{
int a,result;
int arr[10]= {1,3,5,7,9,11,13,15,17,19};
printf("enter a number : ");
scanf("%d",&a);
result = specific(arr,a);
printf("%d",result);

	return 0;
}

int specific(int arr[],int a)
{
int i;
	for(i=0;i<10;i++)
	{
	if (arr[i]==a)
		return i;
	}
	return -1;
}

