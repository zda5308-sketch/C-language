#include<stdio.h>
int main()
{
int a = 10, b = 20;
const int *p1 = &a; //常量指针  eg：char*p (char型指针很特殊，指向只读区) 
//*p1 = 100;   错误，不能改指向的内容
p1 = &b;     // 正确，可以改指向
printf("%d\n",*p1);

int *const p2 = &a; //指针常量  eg:char p[](注:本质是数组退化后的右值是指针常量，数组还是数组，所占字节与指针不同) 
*p2 = 100;   // 正确，可以改内容
//p2 = &b;     错误，不能改指针本身
printf("%d\n",*p2);

return 0;
}
