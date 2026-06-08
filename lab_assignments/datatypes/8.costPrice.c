/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 30-11-25
* Program: 
* sample Input : enter the number of items, selling price,profit 20 600 10

* sample Output Output: cost of each item= 29.500000
*
************************************************/

#include <stdio.h>

int main()
{
float n,sp,p;
printf("enter the number of items, selling price,profit");
scanf("%f%f%f",&n,&sp,&p);
float ap = sp-p;
float cp = ap/n;
printf("cost of each item= %f",cp);
	return 0;
}

