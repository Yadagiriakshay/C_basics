/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 21-01-26
* Program: WAP to count the bits set (bit value 1 ) in an integer? Find out and compare different possibilities?
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int num,count=0;
printf("enter the number");
scanf("%d",&num);
int x = sizeof(num)*8;
for(int i=x-1;i>=0;i--)
	{
	if(num & (0x1<<i))
		{
		printf("1");
		count++;
		}
	else
	{
	printf("0");
	}
	}

printf("\n %d",count);

	return 0;
}

