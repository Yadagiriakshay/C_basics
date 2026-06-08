/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 05-01-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
	char str[100];
	scanf("%[^\n]",str);
	printf("%s",str);

	for(int i=0;str[i];i++)
	{
		if(str[i]>=65 && str[i]<=90)
			str[i] = str[i]+32;
	}
	for(int i=0;str[i];i++)
	{
		if(str[i] == ' ')
			continue;
			
		str[i-'a']=1;
	}
	for(int i=0;i<26;i++)
	{
		if(!str[i])
		{
			printf("\nnot an panagram");
			return 0;
		}
	}
	printf("\nits an panagram");
		return ;
}
