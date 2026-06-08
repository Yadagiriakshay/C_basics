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
void swap(int* ,int*);
int main()
{
//swaping of two numbers.........call by value.......
int a = 6,b=7;    //a=6,b=7    result a=7,b=6

printf(" before main function %d %d" ,a,b);

//swap(a,b);



swap(&a,&b);
printf(" after swap function values %d    %d ",a,b);
	return 0;
}
/*

void swap(int a,int b)
{
int temp;
temp = b;
b=a;
a=temp;
printf("%d,%d",a,b);
}*/

//// call by reference

void swap(int *ptr,int*ptr1 )
{
	int temp = *ptr;//temp =a;temp = 6;
	 *ptr = *ptr1;// a= b; a = 7
	*ptr1 = temp;// b = 6
	
		
}



