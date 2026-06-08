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
void cbv(char str[],int *vo,int *co)
{
	int i=0;
	while(str[i])
	{
		if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
		{
			*vo = *vo+1;
		}
		else
		{
			*co = *co+1;
		}
		i++;
	}

}


int main()
{
char str[20];
scanf("%s",str);
int v=0,c=0;
cbv(str,&v,&c);
printf("vowels = %d\n,consants = %d\n",v,c);
	return 0;
}

