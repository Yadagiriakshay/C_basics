/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 20-01-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
char str1[20];
char str2[20];
printf("enter the first string"); 
scanf("%s",str1);
printf("enter the second string " );
scanf("%s",str2);
int check = mystrcmp(str1,str2)
if(check==1)
	printf("string 1 is bigger ");
else if (check == 0)
	printf("string1 is equal to string 2");
else 
	printf("string 2 is big than string 1");
//printf("%s",str1);

	return 0;
}
int mystrcmp(char str1[],char str2[])
{
	int i,count=0;
	for(i=0;str1[i];i++)
	{
	if (str1[i]==str2[i])
		{
		count+=1;
		}
	else if(str1[i]>str2[i])
		return 1;
	else 
		return -1;
	
	}
int len =strlen(str1)

	if (count == )
		{
			
		}
}

