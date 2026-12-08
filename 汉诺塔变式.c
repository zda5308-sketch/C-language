#include<stdio.h>
/*汉诺塔变式：仍是
（1）每次只能移动一个 圆盘；
（2）大盘不能放在小盘上面
但是！！：移动盘子只能邻位移动*/ 
void vanta(int n,char a,char b,char c,int*p)
{
	if(n==1)
	{
		printf("第%d步  第%d个盘：%c->%c\n",*p+1,n,a,b);
		(*p)++;
		printf("第%d步  第%d个盘：%c->%c\n",*p+1,n,b,c);
		(*p)++;
	}
	else
	{
		vanta(n-1,a,b,c,p);  //起点a，最终目标点c（包含n-1个盘从a->b,从b->c）
		printf("第%d步  第%d个盘：%c->%c\n",*p+1,n,a,b);
		(*p)++;
		vanta(n-1,c,b,a,p);
		printf("第%d步  第%d个盘：%c->%c\n",*p+1,n,b,c);
		(*p)++;
		vanta(n-1,a,b,c,p);
	}
}
int main()
{
	int n,count=0;
	int*p=&count;
	scanf("%d",&n);
	vanta(n,'A','B','C',p);
	printf("共%d步\n",count);
}
