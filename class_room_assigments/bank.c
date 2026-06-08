/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 08-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int n,two=0,fivehu=0,twohu=0,onehu=0,fifty=0;
printf("enter the amount in the form of 50s, 100s");
scanf("%d",&n);
if (n>50){

if(n>=2000)
{
two = n/2000;
n=n%2000;
}
if (n>=500)
{
fivehu = n/500;
n=n%500;
}
if (n>=200)
{
twohu = n/200;
n=n%200;
}
if(n>=100)
{
onehu = n/100;
n=n%100;
}
if(n>=50)
{
fifty = n/50;
n=n%50;
}

printf("%d,2000 %d,500 %d,200 %d,100 %d,50",two,fivehu,twohu,onehu,fifty);
}

else
{
printf("%d is less than 50:",n);
}

	return 0;
}

