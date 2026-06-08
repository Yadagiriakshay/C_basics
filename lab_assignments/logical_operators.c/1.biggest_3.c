/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 10-12-25
* Program :biggest of 3: 
* sample Input : enter the 3 numbers22
43
32
* sample Output : 43 b is bigger
*
************************************************/

#include <stdio.h>

int main()
{
int a,b,c;
printf("enter the 3 numbers");// displat the message
scanf("%d%d%d",&a,&b,&c);// store the three numbers in a b c memory locations
if ((a>b)&&(a>c))
{
printf("%d is bigger",a);//display the a number
}
else if(b>c)
{
printf("%d b is bigger",b);//display b number
}
else
{
printf("%d is c bigger",c);// displays c number
}


	return 0;
}

