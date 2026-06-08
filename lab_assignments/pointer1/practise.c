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
int* add(int *,int*,int *);
int main()
{
int a=6,b=7;
int *ptr, *ptr1,result;
ptr = &a;
ptr1=&b;
//int comb = *result + 10
//add(ptr,ptr1,&result);
printf("%d",result+ *(add(ptr,ptr1,&result)));

	return 0;
}
int* add(int *ptr,int *ptr1,int *result12)
{
	static int c=5;
	*result12 = *ptr + *ptr1;
	return &c;
	
//	return *result;
	
}

