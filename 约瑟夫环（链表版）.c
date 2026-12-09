#include<stdio.h>
#include<stdlib.h>
/*
 * ==========================================
 * 【题目】：约瑟夫环 (Josephus Problem)
 * 【来源】：经典算法题 / 剑指 Offer 62变种
 * 
 * 【题目描述】
 * 0,1,···,n-1 这 n 个数字排成一个圆圈，从数字 0 开始，
 * 每次从这个圆圈里删除第 m 个数字（删除后从下一个数字开始计数）。
 * 求出这个圆圈里剩下的最后一个数字。
 * (注：本题为了直观，代码中采用 0 到 n-1 的编号)
 * 
 * 【示例 1】
 * 输入：n = 5, m = 3
 * 输出：3 (或 4，取决于从 0 还是 1 开始)
 * 解释：1,2,3,4,5 围成一圈。
 * 第一轮删 3，剩下 1,2,4,5；
 * 第二轮从 4 开始数，删 1，剩下 2,4,5；
 * 第三轮从 2 开始数，删 5，剩下 2,4；
 * 第四轮从 2 开始数，删 2，剩下 4。
 * 所以最后幸存者是 4。
 * 
 * 【限制条件】
 * 1 <= n <= 100
 * 1 <= m <= 100
 * 
 * 【进阶要求】
 * 空间复杂度要求 O(N) -> 使用环形链表模拟（本次代码实现方案）
 * ==========================================
 */
 typedef struct link
 {
 	int data;
 	struct link*next;
 } node;
node*creat_node(int val)
{
	node*new_node=(node*)malloc(sizeof(node));
	new_node->next=NULL;
	new_node->data=val;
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
 
int killlllll(int n,int m,node*head,node*tail)
{
	int i;
	node*o=tail;
	node*p=head,*q=head;
	while(1)
	{
		if(p->next==p)
		break; 
		for(i=0;i<m-1;i++)
		{
			o=o->next;
			p=p->next;
		}
		q=p->next;
		o->next=q;
		free(p); 
		p=q;
	}
	return q->data;
} 
 
int main()
{
	 int n, m;
    printf("请输入人数 n 和报数 m : \n");
    scanf("%d %d", &n, &m);

    // 1. 创建带头节点（保安）
    node* head = creat_node(0);

    // 2. 尾插法建表
    for (int i = 1; i<n; i++)
	{
        node* p = creat_node(i);
        tail_insert(p, head);
    }

    // 3. 核心操作：首尾相连，变成环
    // 找到尾节点，让它指向第一个真实节点（即 head->next）
    node* tail = find_tail(head);
    tail->next = head; 

    // 此时，head->next 就是 1号，尾节点的 next 也是 1号，真正的环建好了
    int result=killlllll(n,m,head,tail);
    printf("%d\n",result);
    
    return 0;
}
