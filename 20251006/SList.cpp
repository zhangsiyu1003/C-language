#define _CRT_SECURE_NO_WARNINGS 1
#include"SList.h" // 传入链表的头文件
void SLTPrint(SLTNode* phead)
{
	SLTNode* pcur = phead; // 定义一个pcur存储链表的结点
	while (pcur) // 等价于pcur != NULL，用来判断pcur不为空
	{
		printf("%d->", pcur->data);
		pcur = pcur->next;
	}
	printf("NULL\n");
}

SLTNode* SLTBuyNode(SLTDataType x)
{
	SLTNode* newnode = (SLTNode*)malloc(sizeof(SLTNode));
	//申请结点有两种结果：申请成功和申请失败
	if (newnode == NULL) // malloc申请失败
	{
		perror("malloc fail！"); // 打印错误信息
		exit(1); // 退出程序
	}
	// 程序执行到这里说明申请成功
	newnode->data = x;
	newnode->next = NULL;

	return newnode;
}

// 链表插入
void SLTPushBack(SLTNode** pphead, SLTDataType x) // 这里需要用二级指针传入头结点（传址）
{
	// 申请新结点：因为头插和尾插都需要申请结点，所以可以将申请结点写成一个函数
	SLTNode* newnode = SLTBuyNode(x);
	// 链表尾插存在空链表和非空链表两种情况
	// 空链表
	if (*pphead == NULL) // 空链表
	{
		*pphead = newnode; // 直接将phead指向新结点
	}
	else // 非空链表
	{
		// 找尾结点
		SLTNode* ptail = *pphead; // 定义一个ptail先指向头结点
		while (ptail->next) // 当ptail->next为空时说明ptail是尾节点，所以循环条件是ptail->next != NULL，可以省略成ptail->next
		{
			ptail = ptail->next;
		}
		//跳出循环说明ptail指向的结点是尾节点，需要将新结点和尾节点连接起来
		ptail->next = newnode; // ptail->next指向新结点
	}
}

void SLTPushFront(SLTNode* phead, SLTDataType x)
{

}