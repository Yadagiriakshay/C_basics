/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 05-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
	int a,b,c;
	printf("enter the  values of a,b,c");
	scanf("%d%d%d",&a,&b,&c);
	if (a>b)
	{
		if (a>c) {	
			printf("%d is bioggest number",a);
			}
		else {
			printf("%d is biggest number",c);
	}			}
	else 
		{
		if (b>c)
		{
			printf("%d is biggest number",b);
		}
		else 
		{
			printf("%d is biggest number",c);
		}
	}
	return 0;
}

