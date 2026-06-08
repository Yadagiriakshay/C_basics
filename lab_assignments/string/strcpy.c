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
void mystrcpy(char[],char[]);
int main()
{
char ch1[15];
char ch2[15];
printf("enetr 15 characters or below");
scanf("%15[^\n]s",ch2);
mystrcpy(ch1,ch2);
return 0;
}


void mystrcpy(char ch1[],char ch2[])
{
int i;
for(i=0;i<ch2[i];i++)
	{
	ch1[i]=ch2[i];
	}
ch1[i]='\0';
printf("%s",ch1);
}

