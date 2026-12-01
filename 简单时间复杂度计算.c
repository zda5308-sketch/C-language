#include<stdio.h>
int main()
{
	int i=0,sum=0;
	for(i;i<=4;i++)
	{
		sum+= ++i;  //i=2n+1,sum=其数列和   sum=sum+（++i） 
	}
	printf("%d\n",sum);
	printf("%d\n",i);
	return 0;
 } 
