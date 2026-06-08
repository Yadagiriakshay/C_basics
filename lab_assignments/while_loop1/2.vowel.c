/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 15-12-25
* Program:vowel or not  
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
	int n,i;
	char ch;
	printf("enter a number :");
	scanf("%d",&n);
	if(n<=0)
	{
	printf("\nuser enetr a invalid input:\n");
	}
	i=0;
	getchar();
	while (i<n)
	{
		printf("\nenter a character : ");
		scanf("%c",&ch);
		getchar();
		if(((ch>=65)&&(ch<=90))||((ch>=97)&&(ch<=122)))
		{
			if ((ch=='a')||(ch=='e')||(ch=='i')||(ch=='o')||(ch=='u')||(ch=='A')||(ch=='E')||(ch=='I')||(ch=='O')||(ch=='U'))
			{
				printf("the giver char %c is vowel\r\n",ch);
			}
			else {

				printf("the giver char %c is not  vowel\r\n",ch);
			}
		}
		else 
		{
			printf("you enterd %c  not a alphabet " ,ch );
		}
		i++;
	}
	return 0;
}

