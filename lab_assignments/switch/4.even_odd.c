/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 11-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int a;
printf("enter the number");
scanf("%d",&a);
switch(a%2==0)
{
case 1 : printf("%d number is even",a);
break;
default : printf("%d number is odd",a);
}
	return 0;
}

