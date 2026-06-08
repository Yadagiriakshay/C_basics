/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 22-01-26
* Program: 
* sample Input : 
* sample Output :
x = 10101010 (170)
y = 10100111 (167)
n = 3
p = 6

Output:

x = 10111010 (binary)
*
************************************************/

#include <stdio.h>
int setbits(int,int,int,int);
int print_binary(int);

int main()
{
int x,y,n,p;
printf("enter the x value : ");
scanf("%d",&x);
printf("enter the y value : ");
scanf("%d",&y);
printf("enter of bits to copy: ");
scanf("%d",&n);
printf("position in first number where bits will be replaced : ");
scanf("%d",&p);
setbits(x,y,n,p);
return 0;
}


int setbits(int x, int y, int n, int p)
{
int masked_n=(0x1<<n)-1;
int right_bits=y&masked_n;
int shifted_bits=right_bits<<(p-n);
int clear_mask=~(masked_n<<(p-n));
int x_cleared=x&clear_mask;
int result=x_cleared|shifted_bits;
print_binary(x);
print_binary(y);
printf("%d\n",n);
printf("%d\n",p);
print_binary(result);
return 0;

}
int print_binary(int result)
{
int weight = sizeof(result)*8;
weight=8;
for(int i=weight-1;i>=0;i--)
	{
		if((i+1)%4==0)
		{
			printf(" ");
		}	

		if(result &(0x1<<i))
		{
			printf("1");
		}
		else
			printf("0");
		
	}
printf("\n");
return 0;

}

