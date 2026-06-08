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
	int a,b;
	char ch;
	printf("enter two numbers and operator ");
	scanf("%d %c %d",&a,&ch,&b);
	switch(ch)
	{
		case '+' : printf("total value is = %d",a+b);
				   break;
		case '-' : printf("total value is = %d",a-b);
				   break;
		case '*' : printf("total value is = %d",a*b);
				   break;
		case '/' : printf("total value is = %d",a/b);
				   break;
		default:printf("invalid");
	}
	return 0;
}

