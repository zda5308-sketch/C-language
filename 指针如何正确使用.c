#include<stdio.h>

int main()
{
	char*p,*q,*f;  //初始3个都是野指针 
	char a='0',b='1',c='2';
	*p=a;  //错误 p为野指针，不能向随机地址赋值 
	printf("%c",*p);
	
	q=b;  //错误  类型不匹配，把字符赋值给指针
	printf("%c",*q);
	
	f=&c;  //正确  取c的地址给f，f不在是野指针 
	printf("%c",*f);
	
	p=f;  //正确  令两指针指向同一地址
	 
	
	return 0; //该程序无输出，因为*p=a 就崩溃了 
} 
