/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 14-12-25
* Program:multipication of two numbers 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int a,b,sum=0;
printf("enter the two numbers");
scanf("%d%d",&a,&b);
int i =1;
while(i<=b)
{
sum+=a;
i++;
}
printf("total = %d",sum);
	return 0;
}

