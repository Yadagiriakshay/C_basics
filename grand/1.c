/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 20-01-26
* Program:printing #format 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int n;
printf("enetr the numberi : ");
scanf("%d",&n);
int i;
for(i=1;i<=n;i++)
{
	if(i%2==1)
	{
		printf("$# ");
	}
	else
	{
		printf("$");
		int j;
		for(j=1;j<=i;j++)
		{
		printf("#");
		}
	printf(" ");
	}
	

}

	return 0;
}

