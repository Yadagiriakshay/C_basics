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
char ch;
printf("enter a character");
scanf("%c",&ch);
switch(ch)
{
case'a':
case'e':
case'i':
case'o':
case'u':printf("enetr character is %c is vowel",ch);
break;
default: printf("enter chatacter is %c is constant",ch);

}
	return 0;
}

