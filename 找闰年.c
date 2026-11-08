#include<stdio.h>
int main()
{
	int y;
	for(y=2000;y<=2500;y++)
	{
		if(y%4==0)
		{
			printf("%d是闰年 ",y);
		}else
		{
			printf("%d不是闰年 ",y);
		}
	}
	return 0;
 } 
