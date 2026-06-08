/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 31-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
int palindrome(char []);
int mystrlen(char []);
int main()
{
int result;
char str[10];
scanf("%s",str);
result=palindrome(str);
if (result==1)
	{
		printf("its is palindrome ");
	}
else
{
printf("its not a palindrome");
}
	return 0;
}


int palindrome(char str[])
{
int i=0,l;
l=mystrlen(str)-1;
for(i=0;i<l;i++)
{
	if(str[i]!=str[l])
	{
		return 0;
	}
	l--;
}
return 1;
}
int mystrlen(char str[])
{
	int i=0;
	while(str[i])
	{
	i++;
	}
	return i;
}

