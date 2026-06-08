/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 29-11-25
* Program: simple interest
* sample Input :please enter principle,time in months,rate of interest1000 12 10

* sample Output : 100.000000
*
************************************************/

#include <stdio.h>

int main()
{
int p;
int n;
float r;
float si;
float m;
printf("please enter principle,time in months,rate of interest");
scanf("%d%d%f",&p,&n,&r);
m=n/12.0;
si=(p*m*r)/100;
printf("%f",si);	

	return 0;
}


