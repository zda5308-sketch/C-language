#include<stdio.h>
typedef struct link
{
	int data;
	struct link*next; 
} node;
//判断链表是否有环（快慢指针）->能套圈相遇->有环 
void jude_loop(node*head)
{
	node*slow=head,*fast=head;
	while(fast!=NULL&&fast->next!=NULL)
	{
		slow=slow->next;
		fast=fast->next->next;
		if(slow==fast)
		{
			return 1;  //有环返回 1 
		}
	}
	return 0;
} 

