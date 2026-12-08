#include<stdio.h>
#include<stdlib.h>
typedef struct link
{
	int data;
	struct link*next;
} node;

node*create_node(int val)
{
	node*new_node=(node*)malloc(sizeof(node));
	new_node->data=val;
	new_node->next=NULL;
	return new_node;
} 
node*find_tail(node*head)
{
	node*tail=head;
	while(tail->next!=NULL)
	{
		tail=tail->next;
	}
	return tail;
}
void tail_insert(node*p,node*head)
{
	node*tail=find_tail(head);
	tail->next=p;
	p->next=NULL;
}
//反转链表(不包含头节点)
void reverse_link(node*head)
{
	node*p1=NULL,*p2=head->next,*p3=NULL;  //三指针，p1p2反转链表方向，p3向后读  p1:前一个 p2:当前个 p3:下一个 
	while(p2!=NULL)
	{
		p3=p2->next;
		p2->next=p1;
		p1=p2;
		p2=p3;
	}
	head->next=p1;  //头节点接回来 
}  

void traverse(node*head)
{
	node*p=head;
	while(p!=NULL)
	{
		printf("%d ",p->data);
		p=p->next;
	}
	printf("\n");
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
	node* n9=create_node(9);
	
	tail_insert(n1,head);
	tail_insert(n2,head);
	tail_insert(n3,head);
	tail_insert(n4,head);
	tail_insert(n5,head);
	tail_insert(n6,head);
	tail_insert(n7,head);
	tail_insert(n8,head);
	tail_insert(n9,head);
	
	traverse(head);
	reverse_link(head);
	traverse(head);
	
	return 0;
}
