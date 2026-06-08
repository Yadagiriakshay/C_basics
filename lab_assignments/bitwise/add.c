/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 23-01-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int num1,num2;
printf("enter the two numbers\n " );
scanf("%d%d",&num1,&num2);
int result = num1-(~(num2))-1;
printf("%d",result);
	return 0;
}

