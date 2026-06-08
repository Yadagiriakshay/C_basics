/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 22-01-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int num1,num2,result;
printf("enter the two numbers");
scanf("%d %d",&num1,&num2);
result=num1+(~(num2)+1);
printf("%d",result);
	return 0;
}

