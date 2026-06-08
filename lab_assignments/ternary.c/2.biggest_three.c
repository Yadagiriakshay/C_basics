/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 07-12-25
* Programg:biggest of three numbers using ternary operator 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int a,b,c,big,num2;
printf("enter the three numbers");
scanf("%d%d%d",&a,&b,&c);
big = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
num2 = big;

printf("%d is biggest",num2);
	return 0;
}

