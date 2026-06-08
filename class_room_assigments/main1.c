/*****************************************
* Name: Yadagiri akshay
* kmid: KM64AEAI10
* Date: 23-12-25
* Program: 
* sample Input : 
* sample Output :
*
************************************************/
#include"dates.h"
int main()
{
    int n,i=1,d1,m1,y1,d2,m2,y2,valid,compare;
    printf("Number of candidates:");
    scanf("%d",&n);
	i=1;
    while (i<=n)
        {   
            printf("DOB of candidate#%d:",i);
			if (i==1)
			{
            scanf("%d-%d-%d",&d1,&m1,&y1);
			valid = IsValidDate(d1,m1,y1);
				if(valid == 1)
				{
					d1=d1;
					m1=m1;
					y1=y1;
				}
				else
				{
				
                    printf("Date is invalid, plz enter valid date:%d-%d-%d",d2,m2,y2);
					continue;

				}
			}
			
            scanf("%d-%d-%d",&d2,&m2,&y2);
			valid = IsValidDate(d2,m2,y2);
            else if (valid ==1)
                {
					
                    compare = DateCompare(d1,m1,y1,d2,m2,y2);
						if(compare ==1)

						{
							d1=d2;
							m1=m2;
							y1=y2
						}
                    if (i==n)
                    {
                    PrintDateinFormat(d1,m1,y1);
                    }
                }
            else 
                {
                    printf("Date is invalid, plz enter valid date:%d-%d-%d",d2,m2,y2);
                    continue;
                }
        i++;
        }
    
	return 0;
}

