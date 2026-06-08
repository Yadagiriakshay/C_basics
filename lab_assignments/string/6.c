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

int main()
{
int i,num;
printf("enetr the array size  : ");
scanf("%d",&num);
char str1[num];
getchar();
scanf("%10[^\n]s",str1);
printf("%s",str1);
char ch;
printf("enter the character : ");
getchar();
scanf("%c",&ch);
for(i=0;i<num;i++)
	{
		if(str1[i]==ch)
		{
		printf("yes");
		return 0;
		}
	}
	printf("no");
	return 0;
}

