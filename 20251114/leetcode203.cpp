#define _CRT_SECURE_NO_WARNINGS 1

//给你一个链表的头节点 head 和一个整数 val ，请你删除链表中所有满足 Node.val == val 的节点，并返回 新的头节点 。

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeElements(struct ListNode* head, int val) {
    struct ListNode* newHead = NULL, * newTail = NULL;
    struct ListNode* pcur = head;
    while (pcur) {
        if (pcur->val != val) {
            // pcur的val不等于val则插入
            // 链表为空
            if (newHead == NULL) {
                newHead = pcur;
                newTail = pcur;
            }
            else {
                // 链表不为空
                newTail->next = pcur;
                newTail = newTail->next;
            }
        }
        pcur = pcur->next;
    }
    if (newTail)
        newTail->next = NULL;
    return newHead;
}