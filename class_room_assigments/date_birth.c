/*****************************************
 * Name: Yadagiri akshay
 * kmid: KM64AEAI10
 * Date: 08-12-25
 * Program: 
 * sample Input : 
 * sample Output :
 *
 ************************************************/

#include <stdio.h>

int main()
{
	int dd1,mm1,yy1,dd2,mm2,yy2;
	printf("enter the date of birth of two persons in the form of dd-mm-yy:");
	scanf("%d%d%d%d%d%d",&dd1,&mm1,&yy1,&dd2,&mm2,&yy2);

	if (yy1>yy2)
	{
		printf("1st person is bigger");
	}
	else if(yy1==yy2)
	{
		if(mm1>mm2)
		{
			printf("1st person is bigger");
		}
		else if (mm1 == mm2)
		{
			if (dd1 > dd2)
			{
				printf("1st person is bigger");
			}
			else if (dd1 == dd2)
			{
				printf("both are same age persons");
			}
			else
			{
				printf("2nd person is bigger");
			}
		}
		else
		{
			printf("2nd person is bigger");
		}
	}
	else
	{
		printf("2nd person is bigger");
	}
	return 0;
}
