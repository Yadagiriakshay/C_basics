/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 02-01-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
void rotate(int *,int *,int *);
int main()
{
int a=10;
int b=20;
int c=30;
printf(" a = %d, b=%d,c=%d",a,b,c);
rotate(&a,&b,&c);
printf("a=%d,b=%d,c=%d ",a,b,c);
	return 0;
}
void rotate(int *ptr1,int *ptr2,int *ptr3)
{
int temp = *ptr1;
*ptr1 = *ptr3;
*ptr3 = *ptr2;
*ptr2 = temp;
}

