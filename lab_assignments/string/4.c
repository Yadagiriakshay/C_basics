/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 30-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
void mystrupr(char[]);
int mystrlen(char[]);
int main()
{
char upper[15];
scanf("%15[^\n]s",upper);
printf("\n%s",upper);
mystrupr(upper);
	return 0;
}

void mystrupr(char upper[])
{
int i,j;
j=mystrlen(upper);
for (i=0;i<j;i++)
	{
		int d=32;
		if(upper[i]>=97 && upper[i]<=122)
		{
			d=upper[i]-32;
			printf("%c",d);
		}

		else
		{
			printf("%c",upper[i]);	
		}	
	}
}

