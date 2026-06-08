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
#include <string.h>

int main()
{
char str1[20]= {"hello my dear,dear"};
char str2[10]="de";
char str3[10]="he";
int len=strlen(str2);
int count=0;
for(int i=0;str1[i];i++)
	{
	if(str1[i]==str2[0])
		{
		int j,ch=i;
		for(j=0;str2[j];j++,ch++)

			{
			if (str1[ch]==str2[j])
				{
				count+=1;
				}
			else
				{
				count = 0;
				}
			}
		}
	if(count == len)
	{
	for(int k=0;k<count;k++,i++)
		{
		str1[i]=str3[k];
		}
	i+=count;
	count = 0;
	}

	}
//for(int k=0;str1[k];k++)
//{
printf("%s",str1);
//}

	return 0;
}

