#include<stdio.h>
#include<string.h>
//求两数组长max 
int Max(char a[],char b[])
{
	int l1,l2;
	l1=strlen(a);l2=strlen(b);
	if(l1>l2)
	{ return l1;}
	else 
	{ return l2;}
}
//倒序写入整形int数组中 
void shift(char c[],int z[])
{
	int len=strlen(c);
	for(int i=0;i<len;i++)
	{
		z[i]=c[len-1-i]-'0';
	}
}
//求和与进位 
void add(int num1[],int num2[],int result[],int maxlen)
{
	int carry=0 ; //进位
	for(int i=0;i<maxlen;i++)
	{
	   int sum=num1[i]+num2[i]+carry;
	   carry=sum/10;
	   result[i]=sum%10;	
	} 
	if(carry>0)
	{
		result[maxlen]=carry;
		maxlen++;
	}
	
	printf("result=");
	for(int i=maxlen-1;i>=0;i--)
	{
		printf("%d",result[i]);
	}
	printf("\n");
}



int main()
{
    
	int inum1[100]={0},inum2[100]={0},result[100]={0};
	char num1[100]={0},num2[100]={0};
	int maxlen;
	printf("输入两加数\n");
	scanf("%s",num1); scanf("%s",num2);
	
	maxlen=Max(num1,num2);
	shift(num1,inum1); shift(num2,inum2);
	add(inum1,inum2,result,maxlen);
	
	return 0;
	
}
