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
float simpleinterest(int p,int t,int r)
{
float si;
si=p*t*r/1200;
return si;
}

int main()
{
int p,t,total,p1,t1,total1;
float r,r1;

printf("enter principle,time,rate of interest :\n ");
scanf("%d%d%f",&p,&t,&r);
total = simpleinterest(p,t,r);

printf("principle = %d,rate of interest = %f,total = %d",p,r,total);


scanf("%d%d%f",&p1,&t1,&r1);
total1= simpleinterest(p1,t1,r1);

printf("principle = %d,rate of interest = %f,total = %d",p1,r1,total1);

	return 0;
}

