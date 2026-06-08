/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 21-01-26
* Program:Write a printbinary(int , int ) function consists of 2 integer variables. First one is the value of the variable and the second one is the size of the variable. 
* sample Input : 5
* sample Output :00000101
*
************************************************/

#include <stdio.h>
void binary(int,int);
int main()
{
char x;
printf("enter the number");
scanf("%c",&x);
x=x-48;
printf("x=%d",x);
binary(x,sizeof(x));
	return 0;
}
void binary(int x,int y)
{
y=y*8;
printf("    %d\n",y);
int i;
for(i=y-1;i>=0;i--)
{
	if(x&(0x1<<i))
	printf("1");
	else
	printf("0");
}
}

