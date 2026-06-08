/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 01-01-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
char ch, ch1;
char *chptr, *ch1ptr;
chptr = &ch;ch1ptr = &ch1;
printf("enter the two characters : ");
scanf("%c %c",chptr,ch1ptr);
if(*chptr > *ch1ptr)
	printf("%c  is bigger ",*chptr);
else
	printf("%c  is bigger ",*ch1ptr);


	return 0;
}

