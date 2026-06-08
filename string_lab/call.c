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
void countvowels(char[]);
//int countconsants(char[]);

int main()
{
char str[20]="programming";
countvowels(str);
	return 0;
}
void countvowels(char str[])
{
	int vowels=0,consants=0,i=0;
	while(str[i])
	{
		if(str[i]=='a'||str[i]=='e'||str[i]=='o'||str[i]=='u'||str[i]=='i')
		{
		vowels+=1;
		}
		else 
		{
		consants+=1;
		}
		i++;
	}
printf("vowels= %d,consants = %d",vowels,consants);

}
/*
int countconsnats(char str[])
{
	int consants=0,i;
	for(i=0;str[i];i++)
	{
		if(str[i]!='a',str[i]!='e',str[i]!='o',str[i]!='u',str[i]!='i')
		{
		consants+=1;
		}
	return consants;
	}

}



// string length
int mystrlen(char str[])
{
int i =0;
while(str[i])
{
i++;
}
return i;

}*/
