/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 19-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include"calc.h"

int main()
{
int a,b;
char ch;
printf(" enter the two numbwrs and operator : ");
scanf("%d%c%d",&a,&ch,&b);
switch(ch)
{
case '+': printf(" result = %d " , add(a,b));
break;

case '-': printf(" result = %d " , sub(a,b));
break;


case '*': printf(" result = %d " , mul(a,b));
break;

case '/': printf(" result = %d " , div(a,b));
break;
}
	return 0;
}

