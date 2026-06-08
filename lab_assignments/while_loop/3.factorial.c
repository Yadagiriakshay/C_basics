/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 13-12-25
* Program:factorial of given number 
* sample Input : enetr a number   : 15
* sample Output :120
*
************************************************/

#include <stdio.h>

int main()
{
int n,fact=1;
printf("enetr the number : ");
scanf("%d",&n);
while(n>0)//checking the condition number is greather than 0 or not
{
fact*=n;// multiply the given number with decresing the number
n--;// decreasing the number
}
printf("factorial of given number = %d " ,fact);
	return 0;
}

