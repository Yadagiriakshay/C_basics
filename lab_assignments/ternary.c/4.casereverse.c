/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 07-12-25
* Program:case reverse 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
char ch,ch1;
printf("enter a character");
scanf("%c",&ch);
ch1 = ch>=65?ch<=90?ch+32:ch>=97?ch<=122?ch-32:ch:ch:ch;
ch1==ch?printf("%c oops is not alphabet",ch1):printf("%c is a alphabet",ch1);
	return 0;
}

