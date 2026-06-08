/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 13-12-25
* Program:enter a number and find their sum 
* sample Input : enter a number1296
* sample Output : sum = 18
*
************************************************/

#include <stdio.h>

int main()
{
int n,r,sum=0;//declare variables
printf("enter a number");
scanf("%d",&n);
while(n>0)//checking the number is grather than 0 or not
{
r=n%10;//getting last digit out
sum=sum+r;// adding last digit to var sum
n=n/10;//removing the last digit and updating the number
}
printf("sum = %d",sum);
	return 0;
}

