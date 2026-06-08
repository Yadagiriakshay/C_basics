/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 04-12-25
* Program:charcter -  integer
* sample Input :123 
* sample Output :123
*
************************************************/

#include <stdio.h>

int main()
{
char a,b,c,m;
m='0';
//int d,e,f,g;
printf("enter the 3 digit number");
scanf("%c%c%c",&a,&b,&c);
/*
d = (a-m);
e = (b-m);
f =(c-m);
g=d*100+e*10+f;*/
a=a-m;
b=b-m;
c=c-m;
int g = a*100+b*10+c;
printf("%d",g);

	return 0;
}

