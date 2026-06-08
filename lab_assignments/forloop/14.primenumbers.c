/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 17-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int n1,n2,fact=0,i,j;
printf("enetr the two numbers");
scanf("%d%d",&n1,&n2);
if(n1==1)
	{
	n1=2;
	}
for (i=n1;i<=n2;i++)
{
	fact=0;
	for(j=2;j<=i/2;j++)
	{
		if(i%j==0)
		{
			fact=1;
			break;
		}	
	}
if(fact==0)
{
printf("%d ",i);
}
}
	return 0;
}

