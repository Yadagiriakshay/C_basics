/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 31-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int i=0;
char str[3];
printf("enter the 2 numbers : ");
scanf("%s",str);
printf("\"");
while(i<3)
{
str[i]=str[i]-'0';
	switch(str[i])
	{
		case 0 : printf("zero ");
		break;

		case 1 : printf("one ");
		break;

		case 2 : printf("two ");
		break;

		case 3 : printf("three ");
		break;

		case 4 : printf("four ");
		break;

		case 5 : printf("five ");
		break;

		case 6 : printf("six ");
		break;

		case 7 : printf("seven ");
		break;

		case 8 : printf("eight ");
		break;

		case 9: printf("nine ");
		break;







	}
i++;
}
printf("\"");
	return 0;
}

