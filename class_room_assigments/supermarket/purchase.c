/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 27-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/

#include <stdio.h>
/*
Has one function: purchase()
It will increase the stock by the number of items purchased.
Set a max value for stock, before purchasing check if the stock room has enough space for new items or not.


 */
extern available_stock;
int new_item;
int purchase(available_stock)
{
int buy;
printf("purchase new item");
printf("enter number of items to purchase: ");
scanf("%d",&buy);
if(availabe_stock+buy<=500)
	{
	new_item=available_stock+buy;
	printf("%d items are purchased successfully",buy);
	}
else
	{
	printf("purchase is not succesfully the stock room available for only 500");
	}
return new_item;

}

