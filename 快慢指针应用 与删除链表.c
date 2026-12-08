#include<stdio.h>
#include <stdlib.h>
typedef struct link
{
	int data;
	struct link*next;
} node;
//单链表查找倒数第 k个节点
node*find_node(node*head,int k)
{
	if (head == NULL || k <= 0) return NULL;   // 增加边界保护
	node*p=head,*q=head;
	for(int i=0;i<k;i++)
	{
		if (q == NULL) return NULL;   // 如果 k 大于链表长度，直接返回 NULL 防止越界
		q=q->next;  //快慢指针，快指针先走 k，两指针相差 k个节点 
	}
	while(q!=NULL)   //快指针指向NULL时，慢指针指向倒数第 k个节点
	{
		p=p->next;
		q=q->next; 
	} 
	return p;
}
node*find_tail(node*head)
{
	node*p=head;
	while(p->next!=NULL)
	{
		p=p->next;
	}
	return p;
}
//尾插法
void tail_insert(node*p,node*head)
{
	node*tail=find_tail(head);
	p->next=NULL;
	tail->next=p;
} 
//造新节点
node* create_node(int val) 
{
    node* new_node = (node*)malloc(sizeof(node));
    new_node->data = val;
    new_node->next = NULL;
    return new_node;
}
//删除链表
void delete_link(node**head)  //！！注：传二级指针，如果只传一级指针，只是值传递，函数结束后形参不会返回实参/实参不改变（head会变成野指针） 
{                             // 函数传数值要得数值——用一级指针，函数传一级指针要得一级指针——用二级指针 
	node*q=*head;
	node*p=*head;
	while(p!=NULL)
	{
		p=p->next;
		free(q);
		q=p;
	}
	*head=NULL;  //头节点设空，防止head变成野指针，其他节点不用因为其他节点前驱已经free了，再无指针指向他们，但head节点还有 node* head指向 
} 
int main()
{
	node* head=create_node(0);
	node* n1=create_node(1);
	node* n2=create_node(2);
	node* n3=create_node(3);
	node* n4=create_node(4);
	node* n5=create_node(5);
	node* n6=create_node(6);
	node* n7=create_node(7);
	node* n8=create_node(8);
	
	tail_insert(n1,head);
	tail_insert(n2,head);
	tail_insert(n3,head);
	tail_insert(n4,head);
	tail_insert(n5,head);
	tail_insert(n6,head);
	tail_insert(n7,head);
	tail_insert(n8,head);
	
	node*p,*q;
	p=find_node(head,3);
	q=find_node(head,4);
	
	printf("%d %d",p->data,q->data);
	
	
	return 0;
}
