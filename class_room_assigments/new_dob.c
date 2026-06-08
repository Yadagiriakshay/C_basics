/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 11-12-25
* Program: 
* sample Input : enter the date of birth in the format dd-mm-yy12-10-22
11-10-22
* sample Output : 2nd person born on 11-10-22 is older 12-10-22
************************************************/

#include <stdio.h>

int main()
{
int dd1,mm1,yy1,dd2,mm2,yy2;
printf("enter the date of birth in the format dd-mm-yy");
scanf("%d-%d-%d %d-%d-%d",&dd1,&mm1,&yy1,&dd2,&mm2,&yy2);
if(yy1<yy2)
{
printf("1st person born on %d-%d-%d is older %d-%d-%d",dd1,mm1,yy2,dd2,mm2,yy2);
}
else if (yy1==yy2)
{
	if(mm1<mm2)
	{	
	printf("1st person born on %d-%d-%d is older %d-%d-%d",dd1,mm1,yy2,dd2,mm2,yy2);
	}
	else if (mm1==mm2)
	{
		if(dd1<dd2)
		{
		printf("1st person born on %d-%d-%d is older %d-%d-%d",dd1,mm1,yy2,dd2,mm2,yy2);

		}
		else if (dd1==dd2)
		{
		printf("1st person born on %d-%d-%d is same  %d-%d-%d",dd1,mm1,yy2,dd2,mm2,yy2);
		}
		else 
		{
		
		printf("2nd person born on %d-%d-%d is older %d-%d-%d",dd2,mm2,yy2,dd1,mm1,yy1);
		}
	}
	else
	{
		printf("2nd person born on %d-%d-%d is older %d-%d-%d",dd2,mm2,yy2,dd1,mm1,yy1);
	}
}
else
{
printf("2nd person born on %d-%d-%d is older %d-%d-%d",dd2,mm2,yy2,dd1,mm1,yy1);
}

	return 0;
}

