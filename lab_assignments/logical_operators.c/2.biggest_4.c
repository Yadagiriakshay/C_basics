/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 10-12-25
* Programggest of 4 numbers: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int a,b,c,d;//declare 4 integers
printf("enetr the 4 numbers\n");//displat the message
scanf("%d%d%d%d",&a,&b,&c,&d);//read numbers from user and store the numbers in memory locations
if ((a>b)&&(a>c)&&(a>d))// condition to check the for a is biiger or not
{
printf("%d a is bigger",a);// print a is bigger
}
else if((b>c)&&(b>d))//conditon to check the b is bigger or not
{
printf("%d is b is bigger",b);
}
else if(c>d)// to check the c is bigger or not;
{
printf("%d c is bigger",c);
}
else// d id bigger
{
printf("%d d is bigger",d);
}
	return 0;
}

