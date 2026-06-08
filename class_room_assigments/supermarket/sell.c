/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 27-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/
extern available_stock;
int sell(available_stock)
{
	int sell_items,total_sold;
	printf("sell items");
	printf("enter number of items to sell : ");
	scanf("%d",sell_items);
	if(available_stock>sell_items)
	{
		total_sold=available_stock-sell_items;
		printf("%d items sold successfully",total_sold);
	}
	else
	{
		printf("selling is not sucess");
		printf("%d stocks are avialbe to sell",available_stock);
	}

}
