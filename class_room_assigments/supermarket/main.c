/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 27-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
int qty;
int main()
{
printf("welcome to super market\n");
int i,a;
while (i=1)
{
printf("1.check availabilty stock");
printf("2.purchase new item\n");
printf("3.sell items\n");
printf("4.quit\n");
printf("enter a choice");
	while(!scanf("%d",&a))
	{
		printf("invalid input");
		while(getchar()!='\n');
		printf("enter a choice 1,2,3,4");
	}
	switch(a)
	{
	case 1 : a=stock();
	break;
	case 2:
	break;
	case 3:
	break;
	case 4: i=0;
	}

	return 0;
}
}

