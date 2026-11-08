#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>

// 生成随机数函数 
void rd(int arr[]) 
{
	int len=20;
	int f,count=0,i,num;
	while(count<len)
	{
		f=0;
		num=rand()%100+1;
		for(i=0;i<count;i++)
		{
			if(arr[i]==num)
			{
				f=1;
				break;
			}
	    }
	    if(f==0)
			{
				arr[count]=num;
				count++;
			}
	} 
}
// 冒泡排序函数
void shift(int arr[],int(*pr)(int, int))  //int(*pr)(int, int) 函数指针，整形参数，返回值为整形 
{
    int len=20;
    int i,j,t;
    for(i=0;i<len-1;i++)
    {
    	for(j=0;j<len-i-1;j++)
    	{
    		if(pr(arr[j],arr[j+1])) //pr指向函数larger/lower，pr(arr[j],arr[j+1])本身代表函数larger/lower的返回值 1 
    		{
    			t=arr[j];
    			arr[j]=arr[j+1];
    			arr[j+1]=t;
			}
		}
	}
} 
//回调函数
int larger(int x,int y)  //从小到大 
{
	if(x>y)
	return 1;
	return 0;
} 

int lower(int x,int y)  //从大到小 
{
	if(x<y)
	return 1;
	return 0;
} 

int main()
{
	srand((unsigned)time(NULL));
	
    int arr[20]={0};
    int i,len=20;
	rd(arr);
	
	printf("原数组：\n");
	for(i=0;i<len;i++)
	{
		printf("%d ",arr[i]);
	}	
	printf("\n");
	 
	printf("\n排序后：(从小到大)\n");  
	shift(arr,larger);
	for(i=0;i<len;i++)
	{
		printf("%d ",arr[i]);
	}
	
	printf("\n"); 
	
	printf("\n排序后：(从大到小)\n");  
	shift(arr,lower);
	for(i=0;i<len;i++)
	{
		printf("%d ",arr[i]);
	}
	
	return 0;	
} 







