/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 08-12-25
* Program: leap year
* sample Input : 2024
* sample Output :2024 is leap year
*
************************************************/

#include <stdio.h>

int main()
{
int a,year;
printf("enter a year");
scanf("%d",&a);
year = a%100!=0?a%4==0?'1':a%400==0?'1':'2':'2';
year=='1'?printf("%d is a leap year",a):printf("%d is a not a leap year",a);
	return 0;
}

