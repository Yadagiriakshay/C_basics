/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 15-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{



	int n,x,i=0;
	printf("eneter the number : \n");
	while (!(scanf("%d",&n)))
	{
		printf("enter a number is invalid \n ");
		while (getchar()!='\n');
		{
		printf("enter the number : \n");	
		}	

	}
	while (i<n)
	{
		printf("eneter the number : \n");
		while (!(scanf("%d",&x)))
		{

			printf("enter a number is invalid \n ");
			while (getchar()!='\n')
			{

			}

		}
		
		if(x%2==0)
			printf("the given number %d is even\n",x);
		else
			printf("the given number %d is odd\n",x);
	i++;
	}

/*int a,x,i;
printf("enter the number : ");
i=0;
while (!scanf("%d",&a))
	{
	printf("invalid input");
	break;

int a =10,ret

ret = (printf("%d",a));
printf("%d",ret);*/



	return 0;
}

