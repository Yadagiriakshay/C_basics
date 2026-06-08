// create variables of all data types and then read and print their values using scanf and printf
#include<stdio.h>
int main()
{
int i;
float f;
char c;
double twice;

printf("enter the values of integer,float,char,double");
scanf("%d%f%c%lf",i,f,c,twice");
printf("int=%d,float=%f,char=%c,double=%lf",i,f,c,twice");
return 0;

};

