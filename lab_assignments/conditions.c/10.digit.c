/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 06-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
char ch;
printf("ehetr the charcter");
scanf("%c",&ch);
if (ch >= '0')
{
	if (ch <= '9')
	{
	printf("%c is a digit",ch);
	}
	else
	{
	printf("%c is a not a digit",ch);
	}
	
}
else
{
printf("%c is not a digit",ch);
}

	return 0;
}

