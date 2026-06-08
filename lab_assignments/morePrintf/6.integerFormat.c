/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 01-12-25
* Program: interger format 

* sample Input :  Program: enter the 'a' value 3456
* sample Output :
3
 4
  5
   6
3
34
345
3456
*
************************************************/

#include <stdio.h>

int main()
{
int a,th,hu,te,hur,ter,on;
printf("enter the 'a' value " );
scanf("%d",&a);
th = a/1000;
hu = a/100;
te = a/10;
hur = (a/100)%10;
ter = (a/10)%10;
on = a%10;

printf("%d\v%d\v%d\v%d\n",th,hur,ter,on);
printf("%d\n%d\n%d\n%d\n",th,hu,te,a);
	return 0;
}

