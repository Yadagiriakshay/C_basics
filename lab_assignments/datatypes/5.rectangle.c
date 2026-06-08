/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 30-11-25
* Program:area of triangle 
* sample Input : :3,4
* sample Output :[200~area of rectangle =12.000000 perimeter of rectangle=14.000000
*
************************************************/

#include <stdio.h>

int main()
{
int l,b;
printf("enter the length & width values");
scanf("%d %d",&l,&b);
float area = l*b;
float per = 2*(l+b);
printf("area of rectangle =%f perimeter of rectangle=%f",area,per);
	return 0;
}

