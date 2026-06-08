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
printf("enter a char");
scanf("%c",&ch);
if (ch >= 65)
	{
	if (ch <=90 )
		{
		printf("%c is a alphabet",ch);
		}
	else if (ch >=97)
		{
		if (ch <= 122)
			{
			printf("%c is a alphabet",ch);
			}
		else
			{
			printf("%c is not a alphabet",ch);
			}
		}
	}
else 
	{
	printf("%c is not a alphabet",ch);
	}
	
	return 0;
}
