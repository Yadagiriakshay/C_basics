/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 06-01-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
#include<string.h>

int main()
{
int len_str1,len_str2;
char str1[20];
char str2[20];
printf("enter the first string : \n");
printf("enter the second string: \n");
scanf("%s" , str1);
scanf("%s",str2);

len_str1=strlen(str1);
len_str2=strlen(str2);

//printf("%d",len_str1);

if(len_str1==len_str2)
	{
	int count=0;
	for(int i=0;i<len_str1;i++)
		{
			for(int j=0;j<len_str1;j++)
			{
				if(str1[i]==str2[j])
				{
				count+=1;
				str1[i]='\0';
				}
			}
		}
	if(count == len_str1)
		printf("anagaram");
	else
		printf("not anagram");
	}
else
	printf("it's not a anagram");



//for (int i=0;i
	return 0;
}


