#include<stdio.h>
typedef struct 
{
	int date[100];
	int len;
}seqlist;

void remove_dup(seqlist*p)  //有序数据去重
{ 
    int*read=p->date,*write=p->date;
	int*end=p->date+p->len; // p->date[0+len] 
	while(read<end)
	{
		if(*read!=*write)
		{
			write++;
			*write=*read;  //write先++ 再赋值，这样读写指针指向值又一致 
		}
		read++;  //读指针一直走 
    } 	
	p->len=write-(p->date)+1;  //p->date退化成首元素指针 
} 

int main()
{
	seqlist list={{1,1,1,1,1,2,2,2,2,2,3,3,4,5,6,7,7,7,8,8,8,8,9,9,9},25};
	remove_dup(&list);
	for(int i=0;i<list.len;i++)
	printf("%d ",list.date[i]) ;
	return 0;
}
