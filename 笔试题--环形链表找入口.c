#include<stdio.h>
#include<stdlib.h>
/*
 * 【LeetCode 142 - 环形链表找入口】
 * 
 *                 (入口)
 *                   ↓
 * Head -> 1 -> 2 -> 3 -> 4 -> 5
 *                   ↑         |
 *                   8 <- 7 <- 6
 * 
 * // 法一：三步走思路(理解快)（捋直法 -> 找倒数第K个）
 * Step 1: 快慢指针(slow走1, fast走2)相遇，证明有环。
 * Step 2: 记录相遇点，让fast（每次走1）在环里转一圈算环长 K（图中 K=6）。
 * Step 3: slow回Head，fast先走 K 步；然后两人同速走（每次走1），相遇点即入口。
 *         (本质：把环捋直，入口就是倒数第 K 个节点)
 * 
 * // 法二：同步法（时间最优）（利用位移等式一循环出）
 * 设：头到入口为 A，环长为 H，入口到相遇点为 k。
 * 速度2倍等式：2*(A + k) = A + n*H + k 
 * 化简得：A = (n-1)*H + (H-k) 
 * 实现步骤：
 * 1. 快慢指针相遇后，让 slow 指回 head。
 * 2. fast 留在相遇点（此时fast差H-k步走回入口），此时两人同速（每次1步）一起走。
 * 3. 当 slow 走完 A 步（到达入口）时，fast 刚好走完 (n-1)圈 + (H-k) 步，也到了入口，两人完美相遇。
 */ 
typedef struct linked_list
{
	int data;
	struct linked_list*next;
}node; 
//造节点 
node*create_node(int val)
{
	node*new_node=(node*)malloc(sizeof(node));
	new_node->data=val;
	new_node->next=NULL;
	return new_node;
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

//法一 
node*find_entry_node1(node*head) 
{
	node*slow=head,*fast=head;
	while(fast!=NULL&&fast->next!=NULL)  //这步顺便判断是否有环 
	{
	    slow=slow->next;
		fast=fast->next->next;
		if(slow==fast)
		{
			int count=1;
			while(fast->next!=slow)
			{
				fast=fast->next;
				count++;
			} 
			slow=head;fast=head;
			//转换成找倒数第 k个 
			for(int i=0;i<count;i++)
			{
				fast=fast->next;
			}
			while(1)
			{
				slow=slow->next;
				fast=fast->next;
				if(slow==fast)
				return slow;
			}
			
		}
	}
	return NULL; 
}

//法二
node*find_entry_node2(node*head)
{
	node*slow=head,*fast=head;
	while(fast!=NULL&&fast->next!=NULL)   
	{
	    slow=slow->next;
		fast=fast->next->next;
		if(slow==fast)
		{
			slow=head;
		    while(1)
		    	{
				   slow=slow->next;
				   fast=fast->next;
				   if(slow==fast)
				   return slow;
		    	}
		}
	}
	return NULL; 	
}

int main() 
{
	// 1. 造头节点
	node* Head = create_node(0);
	
	// 2. 造数据节点
	node* n1 = create_node(1);
	node* n2 = create_node(2);
	node* n3 = create_node(3); // 入口
	node* n4 = create_node(4);
	node* n5 = create_node(5);
	node* n6 = create_node(6);
	node* n7 = create_node(7);
	node* n8 = create_node(8);

	// 3. 尾插法建表
	tail_insert(n1, Head);
	tail_insert(n2, Head);
	tail_insert(n3, Head);
	tail_insert(n4, Head);
	tail_insert(n5, Head);
	tail_insert(n6, Head);
	tail_insert(n7, Head);
	tail_insert(n8, Head);

	// 4. 制造环（8 指回 3）
	n8->next = n3;

	// 测试
	node* entry1 = find_entry_node1(Head);
	if (entry1 != NULL) {
		printf("法一入口节点：%d\n", entry1->data);
	}

	node* entry2 = find_entry_node2(Head);
	if (entry2 != NULL) {
		printf("法二入口节点：%d\n", entry2->data);
	}

	return 0;
}
 








