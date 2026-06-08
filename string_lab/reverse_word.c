/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 05-01-26
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
int mystrlen(char str_arr[]);
void mystrrev(char [],int);
void reverse_word(char [],int);
int main()
{
char str_arr[100]="hello world this is c";
int len = mystrlen(str_arr);
printf("%d\n",len);
len=len-1;
mystrrev(str_arr,len);
//printf("%s\n revere string ",str_arr);

reverse_word(str_arr,len);
//printf("%s\n",str_arr);


	return 0;
}

//////////string length///////////////////
int mystrlen(char str_arr[])
{
int i=0;
for(i=0;str_arr[i];i++);
return i;
}

////////reverse of a string//////
void mystrrev(char str_arr[],int len)
{
int i=0;
char temp;
while(i<=len)
	{
	temp =  str_arr[i];
	str_arr[i]=str_arr[len];
	str_arr[len]=temp;
	i++;
	len--;
	}
printf("%s",str_arr);
}
////reverse string///////
void reverse_word(char str_arr[],int len)
{



}
/*
	int i;
	for(i=0;i<len;)
	{
		int j,count=0;
		for (j=0;str_arr[j]!=' ';j++)
		{
			count+=1;
		}
		mystrrev(str_arr,count);
	i+=count+1;*/
/*
{
	int start,end;
//printf("reverse word %s\n %d",  str_arr,len);
	for(start=end=0;str_arr[i];end++)
	{
	if(str_arr[end]==' ')
		continue;
	start=end;
	printf(" end  %d",end);
	while(str_arr[end]!=' ' && end<=len)
		{
		 end++;
		}
	end--;
	mystrrev(str_arr,end);
	}

}


*/

		

