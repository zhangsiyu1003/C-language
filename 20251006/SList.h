#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>

// 定义结点的结构，并给结点中存储的数据类型和结构体起别名
// 存储的数据和下一个结点的指针
typedef int SLTDataType;
typedef struct SListNode {
	SLTDataType data;
	struct SListNode* next;
}SLTNode;

void SLTPrint(SLTNode* phead); // 链表打印

// 链表插入
void SLTPushBack(SLTNode** pphead, SLTDataType x); // 链表尾插
void SLTPushFront(SLTNode** pphead, SLTDataType x); // 链表头插