/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 30-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int i;
printf("enter the size of an array : ");
scanf("%d",&i);
char str[i];getchar();
scanf("%30[^\n]",str);
printf("%s",str);
	return 0;
}

