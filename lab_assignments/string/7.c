/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 31-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
#include<string.h>
void mystrrev(char []);
int main()
{
int i;
printf("enter the array size : ");
scanf("%d",&i);
char str1[i];
printf("enter the string : ");
getchar();
scanf("%10[^\n]s",str1);
//printf("%s",str1);
mystrrev(str1);
return 0;
}
void mystrrev(char str1[])
{
int i=0,l,n;
l=strlen(str1)-1;
char temp;
while(i<l)
{
temp=str1[i];//akshay...//a
str1[i]=str1[l];//str[0]=y
str1[l]=temp;
i++;
l--;

}
printf("%s",str1);
}



