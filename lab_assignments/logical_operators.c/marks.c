/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 10-12-25
* Program:iaverage marks of student
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

int main()
{
float t,h,e,m,sc,s,total,average,tp;
printf("enetr the 6 subjects marks");
scanf("%f%f%f%f%f%f",&t,&h,&e,&m,&sc,&s);
total = t+h+e+m+sc+s;
tp = (total/600)*100;
if (tp>=80)
	{
	printf("student passed with honours is %f",tp);
	}
else if ((tp<=79)&&(tp>=60))
	{
	
	printf("student passed with first class distinction  is %f",tp);
	}
else if ((tp<=59)&&(tp>=50))
	{

	printf("student passed with second class is %f",tp);
	}
else if ((tp<=49)&&(tp>=40))
	{
	printf("student passed with third class is %f",tp);

	}
else 
	{
	printf("student is failed HD HE GOT %f",tp);
	}

return 0;
}

