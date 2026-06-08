/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 11-12-25
* Program: to find the grade of the student
 sample Input :79.5 
* sample Output :first class
*
************************************************/

#include <stdio.h>

int main()
{
	float per;
	printf("enter the percentage");
	scanf("%f",&per);
	int x = per;
	switch(x)
	{
		case 80 ... 100:printf("honors");// check the cases from 80 - 100
						break;
		case 60 ... 79:printf("first class");// check the cases from 60 - 80
					   break;
		case 50 ... 59:printf("second class");// check the cases from 50 -59
					   break;
		case 40 ... 49:printf("third class");// check the cases from 40 -49
					   break;
		case 0 ... 39:printf("fail congress");// check the cases from 0 - 39
					  break;
		default : printf("invalid");// above 100 and below 0
	}

	return 0;
}

