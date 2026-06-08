/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 05-12-25
* Program:biggest of four numbers 
* sample Input :enter the four numbers799  
866
999
423
* sample Output :
999 is biggest number 
*
************************************************/

#include <stdio.h>

int main()
{
int a,b,c,d,big;
printf("enter the four numbers");
scanf("%d%d%d%d",&a,&b,&c,&d);
big = a;
if (big<b)
	{
	big = b;
	}

if (big<c)
	{
	big = c;
	}

if (big<d)
	{
	big = d;
	}
printf("%d is biggest number",big);
	return 0;
}

