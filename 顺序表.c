#include<stdio.h>
typedef struct list
{
    int date[15];	
	int  len;
} seqlist;
 
//插入数据
void insert(seqlist*p,int*len,int i,int a) //在第i个位置插入数据   
{
	for(int j=(*len);j>=i;j--)
    {
		p->date[j]=p->date[j-1];
	}
	p->date[i-1]=a;
	(*len)++;  
	p->date[(*len)]=67;
} 

//删除数据
void delete(seqlist*p,int*len,int i)  //本质是从第i+1位向前覆盖 
{
	
	for(i;i<(*len);i++)
	{
		p->date[i]=p->date[i+1]; 
	} 
	(*len)--;
	p->date[(*len)]=67;
}

int main()
{
    seqlist list1={0};
    insert(&list1,&list1.len,1,1);
    insert(&list1,&list1.len,1,2);
    insert(&list1,&list1.len,1,3);
    insert(&list1,&list1.len,1,4);
    insert(&list1,&list1.len,1,5);
    insert(&list1,&list1.len,1,6);
    insert(&list1,&list1.len,1,7);
    insert(&list1,&list1.len,1,8);
    insert(&list1,&list1.len,1,9);
    for(int i=0;i<15;i++)
    {
    	printf("%d ",list1.date[i]);
	}
	printf("\n%d\n",list1.len);
    seqlist list2={{1,2,3,4,5,6,7,8,9,0,0,0,0,0,0},9};
	delete(&list2,&list2.len,1);
	delete(&list2,&list2.len,1);
	delete(&list2,&list2.len,1);
	delete(&list2,&list2.len,1);
	
	for(int i=0;i<15;i++)
    {
    	printf("%d ",list2.date[i]);
	}
	printf("\n%d\n",list2.len); 
    return 0;
}
