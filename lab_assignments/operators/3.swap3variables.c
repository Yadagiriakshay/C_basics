/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 03-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int x,y,z,temp;
//x =100 y = 200 z =300
printf("enter the values of x y z");
scanf("%d%d%d",&x,&y,&z);
temp = x;//100
x=y; // x = 200
y=z; // y = 300
z=temp;//z =100
printf("value of x =%d,value of y =%d, value of z = %d " ,x,y,z);
	return 0;
}

