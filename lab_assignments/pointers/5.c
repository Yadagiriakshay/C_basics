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

int main()
{
int *ptr1;
int *ptr2;
int *ptr3;
int var = 6;
ptr1 = &var;
ptr2 = &var;
ptr3 = &var;

/////
printf("variable adress %p\n",&var);


printf("first pointer%d\n",*ptr1);
printf("second pointer%d\n",*ptr2);
printf("third pointer %d\n",*ptr3);

printf("data in ptr%p\n ",ptr1);
printf("data in ptr2%p\n",ptr2);
printf("data in ptr3%p\n",ptr3);




*ptr1 =10;


printf("first pointer%d\n",*ptr1);
printf("second pointer%d\n",*ptr2);
printf("third pointer %d\n",*ptr3);


printf("a avariable data %d",var);



///////////////
	return 0;
}

