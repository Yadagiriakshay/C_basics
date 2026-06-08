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
int mystrlen(char []);
int main()
{
int num,i,j,k;
printf("enter the size of an array : ");
scanf("%d",&num);
char str1[num];
char str2[num];
printf("enetr the string 1 : ");
scanf("%s",str1);
printf("enetr the string 2  : ");
scanf("%s",str2);
i=mystrlen(str1);//6
j=mystrlen(str2);//7
for(k=0;k<j;k++)
	{
	str1[i]=str2[k];
	i++;
	}
printf("%s",str1);

	return 0;
}
int mystrlen(char str1[])
{
int i=0;
while(str1[i]!='\0')
	{
	i++;
	}
return i;
}


