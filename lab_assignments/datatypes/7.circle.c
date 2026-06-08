/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 30-11-25
* Program: area and perimeter of circle
* sample Input : 4
* sample Output :area of circle = 50.240002 perimeter of circle = 25.120001
*
************************************************/

#include <stdio.h>

int main()
{
int r;
float pie = 3.14;
printf("enter the value of r");
scanf("%d",&r);
float area = pie*r*r;
float per = 2*pie*r;
printf("area of circle = %f perimeter of circle = %f",area,per);
	return 0;
}

