#include<stdio.h>
//加减乘函数 
int add(int x,int y)
{
	return x+y;
}

int sub(int x,int y)
{
	return x-y;
}

int mul(int x,int y)
{
	return x*y;  //注：(1)函数名在表达式中会自动退化为函数指针，(2)函数指针在调用时，自动解引用为函数  理论上p(x,y)=***********p(x,y) 
}
//回调函数调用加减乘 
void operations (int(*p)(int,int),int x,int y,int*result)  //int*result 指针传递参数 
{
	*result=p(x,y);
}

int main()
{
	int(*p[3])(int x,int y)={add,sub,mul};
	int result;
    
    operations(p[0],6,7,&result);
    printf("%d\n",result);
    operations(p[1],6,7,&result);
    printf("%d\n",result);
	operations(p[2],6,7,&result);
	printf("%d\n",result);
	
	return 0;
}

