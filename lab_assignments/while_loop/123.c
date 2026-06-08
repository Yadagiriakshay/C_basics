/*****************************************
 * Name: Yadagiri akshay
 * kmid: KM64AEAI10
 * Date: 18-12-25
 * Program: 
 * sample Input : 
 * sample Output :
 *
 ************************************************/

#include <stdio.h>

int main()
{
	int i=1,j,n;
	printf("enter the range:");
	scanf("%d",&j);
	while(i<=10)
	{
		if(i==1)
		{	
			j--;
			if(j<0)
				break;
			printf("enter the table you need:");
			scanf("%d",&n);
			
			
			
		}
		printf("%d * %d = %d\n ",n,i,n*i);
		i++;
		if(i==10)
		{
		
		    printf("%d * %d = %d\n ",n,i,n*i);
			i=1;
			//printf("%d\n",i);
		}
 
		
	}
	return 0;
}

