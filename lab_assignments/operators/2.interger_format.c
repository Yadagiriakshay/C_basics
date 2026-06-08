/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 03-12-25
* Program: integer format 
* sample Input : 4532
* sample Output :
2
3
5
4

4
5
3
2

4
45
453
4532

4532
453
45
4

2354

   2
  3
 5
4
*
************************************************/

#include <stdio.h>

int main()
{
int x,d1,d2,d3,m1,m2,m3;
printf("enter the x value");
scanf("%d",&x);
//divide
d1 = x/1000; // 4
d2 = x/100; //45
d3 = x/10; //453 
// modulus
m1 = x%10; // 2
m2 = d3%10; // 3
m3 = d2%10; // 5
printf("%d\n%d\n%d\n%d\n",m1,m2,m3,d1);
printf("\n%d\n%d\n%d\n%d\n",d1,m3,m2,m1);
printf("\n%d\n%d\n%d\n%d\n",d1,d2,d3,x);
printf("\n%d\n%d\n%d\n%d\n",x,d3,d2,d1);
printf("\n%d%d%d%d\n",m1,m2,m3,d1);
printf("\n%4d\n%3d\n%2d\n%d",m1,m2,m3,d1); 
  

	return 0;
}

