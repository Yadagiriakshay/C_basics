/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 10-12-25
* Program: power bill
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
int unit;float bill;int extra;//declare variables;
printf("enter the units");//enter the units ;
scanf("%d",&unit);//read the data from user and store in it memory location defined by unit;
if(unit<=200)//condition for upro 200 units
{
bill=100;// minimum bill upto 200 units
printf(" total  bill = %f for %d",bill,unit);//total bill 
}
else if(unit<=400)
{
extra = unit-200;
bill=100+(extra*0.65);// minimum bill upto 400 units
printf(" total  bill = %f for %d",bill,unit);//total bill 
}
else if(unit<=600)
{
extra = unit-400;
bill=230+(extra*0.85);// minimum bill upto 600 units
printf(" total  bill = %f for %d",bill,unit);//total bill 
}
else
{
extra = unit -600;
bill=390+(extra*1);// minimum bill more than 600  units
printf(" total  bill = %f for %d",bill,unit);//total bill 
}


	return 0;
}

