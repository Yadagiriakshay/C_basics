/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 14-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int a,b,pow=1;
printf("enter two numbers");
scanf("%d%d",&a,&b);
int i = 0;
while (i<b)
{
pow*=a;
i++;
}
printf("power of number is %d",pow);

	return 0;
}

