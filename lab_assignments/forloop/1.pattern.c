/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 16-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
//for ***********************************
/*int i,j;
for (i=1;i<=5;i++)
{
	for (j=1;j<=i;j++)
	{
		printf("* ");
	}
printf("\n");
}*/

//while ***************************************
/*int i,j;
i=1;
while(i<=5)
{
	j=1;
		while (j<=i)
		{
			printf("* ");
		j++;
		}
i++;
printf("\n");

}*/
//do while***********************************
int i,j;
i=1;
do
{
	for (j=1;j<=i;j++)
	{
	printf("*");
	}
i++;
printf("\n");
}while(i<=5);
	
return 0;
}

