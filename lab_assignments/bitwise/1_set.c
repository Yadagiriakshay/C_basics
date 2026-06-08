/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 23-01-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>

#include <stdio.h>
#define SET_BIT(x,p) x|(0x1<<p)
#define SET_CLEAR(x,p) x & ~(0x1<<p)
#define SET_TOGGLE(x,p) x ^ (0x1<<p)
#define SET_CHECK(x,p) x & (0x1<<p)


int main()
{
int x,p;
printf("enter a number ");
scanf("%x",&x);
printf("enetr the bit index number");
scanf("%d",&p);
printf("after set %x\n",SET_BIT(x,p));
printf("after clear %x\n",SET_CLEAR(x,p));
printf("after toggle %x\n",SET_TOGGLE(x,p));
printf("after check %x\n",SET_CHECK(x,p));
	return 0;
}


