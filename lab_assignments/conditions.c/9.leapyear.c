/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 05-12-25
* Program: leap year 
* sample Input :2000 
* sample Output :leap year
*
************************************************/

#include <stdio.h>

int main()
{
int year;
printf("enter the year");
scanf("%d",&year);
if (year%100!=0)// checking dicisible by 100 0r not
	{
		if(year%4==0)// checking divisible by 4 or not
		{

			printf("%d is a leap year",year);
		}
		else
			{
			printf("%d is not a leap year",year);	
			}
	}
else 
	{
	if (year%400==0)// checking divisible by 400 or not
	{
	printf("%d is a leap year",year);
	}
	else {
	printf("%d is not a leap year",year);
	}

	}

	return 0;
}

