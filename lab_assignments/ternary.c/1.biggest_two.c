/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 07-12-25
* Program: biggest of two numbers using ternary operator
* sample Input :enter two numbwers23
54
* sample Output :
54 is biggest number 23   54 
*
************************************************/

#include <stdio.h>

int main()
{
int a,b,num1;
printf("enter two numbwers");
scanf("%d%d",&a,&b);
num1 = a>b?a:b;
printf("%d is biggest number %d and %d",num1,a,b);

	return 0;
}

