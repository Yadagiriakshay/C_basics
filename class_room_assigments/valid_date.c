/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 13-12-25
* Program: validate date
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int dd,mm,yy,ly=0;
printf("enetr the date in the format dd-mm-yy");
scanf("%d-%d-%d",&dd,&mm,&yy);
if((( (yy>=1900 && yy<=2200) && (mm>=1&&mm<=12)) && (dd>=1 && dd<=31)))
{
	switch(mm)
	{
		case 2:if (yy%100!=0 && yy%4==0)
				{
				ly=1;
				}
				else
				{
				if (yy%400==0)
				{
				ly =1;
				}
				}
				if (ly==1 && dd<=29)
				{
					printf("valid date %d-%d-%d",dd,mm,yy);
				}
				else if (ly==0 && dd<=28)
				{
					printf("valid date %d-%d-%d",dd,mm,yy);
				}
				else
				{
					printf("invalid date %d-%d-%d",dd,mm,yy);
				}
		break;

		case 4:
		case 6:
		case 9:
		case 11:if(dd<31)
				{
				printf("valid date %d-%d-%d",dd,mm,yy);
				}
				else if (dd == 31)
				{
				printf("invalid date %d-%d-%d",dd,mm,yy);
				}
		break;
		default : printf("valid date %d-%d-%d",dd,mm,yy);
				
	}
}
else
{
printf("invalid date %d-%d-%d",dd,mm,yy);
}
	return 0;
}

