/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 06-12-25
* Program: calculator 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int a,b,t;
char user;
printf("enter the values of a value 'operator'  b value");
scanf("%d %c %d",&a,&user,&b);
if (user == '*')
	t=a*b;

else if (user == '/')
	t=a/b;

else if (user == '-')
	t=a-b;

else if (user == '+')
	t=a+b;
else
	printf("user enterd invalid char");
printf("total = %d",t);
	return 0;
}

