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
int IsLeapYear(int y)
{
    if((y%100!=0) && (y%4==0)||(y%400==0))
        {
            return 1;
        }
    else 
        {
        return 0;
        }
    
}
int IsValidDate(int d, int m, int y)
{
    int a;
    if((d>=1 && d<=31)&&(m>=1 && m<=12)&&(y>=999 && y<=9999))
        {
            switch(m)
            {
                case 4:
                case 6:
                case 9:
                case 11: if (d<=30)
                {
                    return 1;
                }
                break;
                case 2 : a=IsLeapYear(y);
                        if((a==1)&&(d<=29))
                        {
                            return 1;
                        }
                        else if ((a==0)&&(d<=28))
                            {
                                return 0;
                            }
                break;
                default:
                    return 1;
            
                        
            }
        }
        else 
        {
            return 0;
        }
}


