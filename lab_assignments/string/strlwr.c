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
void mystrlwr(char []);
int mystrlen(char []);
int main()
{
char ch1[15];
scanf("%15[^\n]s",ch1);
printf("%s\n",ch1);
mystrlwr(ch1);
return 0;
}

void mystrlwr(char ch1[])
{
int i,j;
j=mystrlen(ch1);
for(i=0;i<j;i++)
    {
	int d=32;	
	if (ch1[i]>=65 && ch1[i]<=90)
	{
		d=d+ch1[i];
		printf("%c",d);
	}
	else
	{
		printf("%c",ch1[i]);
	}
	}
}


