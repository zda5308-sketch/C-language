#include<stdio.h>
#include<stdlib.h> 
typedef struct linked_list
{
	int date;
	struct linked_list*next;
}node;
//假定插入节点均不为空 
//头插法 
void head_insert(node*p,node*head)
{
	p->next=head->next;
	head->next=p;  //顺序不能反，先head->next=p会丢失头节点后所有节点，应先“拉手”再“放手”保证链不会断 
}
//遍历链表（尾插法核心，及找到尾节点）
node*traverse(node*head)  
{
	node*p=head;
	while(p!=NULL)  //注：不写p->next!=NULL 是因为该判断会导致printf时漏掉NULL节点前一个节点，遍历不完整 
	{
		printf("%d ",p->date);  //写p->next!=NULL,尾节点不打印 
		p=p->next; //注：打印和p=p->next顺序也不能变，否则会试图打印NULL的date，段错误 
	}
	return p;  //注：返回p为NULL，该函数不能直接返回尾节点 
} 
node*find_tail(node*head)  //函数会返回尾节点 
{
	node*p=head;
	while(p->next!=NULL)  //注：写p->next!=NULL 正是因为该判断 p会停在NULL前第1个节点及尾节点 
	{
		p=p->next;
	}
	return p;  //成功返回尾节点 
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
    new_node->date = val;
    new_node->next = NULL;
    return new_node;
}
 
int main()
{
	//初始化一个头节点 
	node* head = create_node(0); 
	
    //造几个节点
    node* n1 = create_node(10);
    node* n2 = create_node(20);
    node* n3 = create_node(30);
    
    //头插法：插入 n1, n2
    head_insert(n1, head); // 此时：保安 -> 10
    head_insert(n2, head); // 此时：保安 -> 20 -> 10
    
    printf("--- 头插法测试 ---\n");
    //遍历 
    traverse(head); 

    //测试尾插法：插入 n3
    printf("\n--- 尾插法测试 ---\n");
    tail_insert(n3, head); // 此时：保安 -> 20 -> 10 -> 30
    
    // 再次遍历
    traverse(head);

    printf("\n--- 结束 ---\n");
    return 0;
} 










