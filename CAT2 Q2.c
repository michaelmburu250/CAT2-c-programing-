//simple c program
/*
name:Michael Mburu
reg:CT100/G/26177/25
description: Tax pay
*/
#include <stdio.h> //printf()
int main()
{
int working_hours;
int hourlywage;
int grosspay;
int tax;
int netpay;

printf("Enter working_hours");
scanf("%d",&working_hours);

printf("Enter hourlywage");
scanf("%d",&hourlywage);
if(working_hours<=0)
{
printf("Absent from work");
}
else if(working_hours<=40);
{
int overtime =working_hours-40;
grosspay=(hourlywage*working_hours)+(overtime*working_hours);

if (grosspay<=600)
{
tax=15/100*grosspay;
}
else
{
tax=(51/100*grosspay)+((grosspay-600)*20/100);
}
netpay=grosspay-tax;
printf("grosspay%d\n",grosspay);
printf("tax%d\n",tax);
printf("netpay%d\n",netpay);

return 0;
}
	

 

    