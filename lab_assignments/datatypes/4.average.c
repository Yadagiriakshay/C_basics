/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 30-11-25
* Program:average of four numbers
* sample Input : enter the four numeric values20 30 40 50

* sample Output : average of 4 numeric values = 35.000000
*
************************************************/

#include <stdio.h>

int main()
{
	
int a1,a2,a3,a4;
printf("enter the four numeric values");
scanf("%d %d %d %d",&a1,&a2,&a3,&a4);
float sum = (a1+a2+a3+a4);
float average = sum/4;
printf("average of 4 numeric values = %f",average);
	return 0;
}

