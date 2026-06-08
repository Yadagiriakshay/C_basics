/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 01-12-25
* Program: swaping of two variables
* sample Input : a =3 b = 5
* sample Output :b =3 a =5
*
************************************************/

#include <stdio.h>

int main()
{
int a;
int b;
int temp;
printf("enter the values of a,b");
scanf("%d %d",&a,&b);
temp = a;
a = b;
b = temp;
printf("a=%d b=%d",a,b);

	return 0;
}

