#define _CRT_SECURE_NO_WARNINGS 1

// 21.合并两个有序链表
//将两个升序链表合并为一个新的 升序 链表并返回。新链表是通过拼接给定的两个链表的所有节点组成的。

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode* l1 = list1, * l2 = list2;
    struct ListNode* newHead = NULL, * newTail = NULL;
    if (l1 == NULL)return l2;
    if (l2 == NULL)return l1;
    while (l1 && l2) {
        if (l1->val < l2->val) {
            // l1尾插
            if (newHead == NULL) {
                newHead = l1;
                newTail = l1;
            }
            else {
                newTail->next = l1;
                newTail = newTail->next;
            }
            l1 = l1->next;
        }
        else {
            // l2尾插
            if (newHead == NULL) {
                newHead = l2;
                newTail = l2;
            }
            else {
                newTail->next = l2;
                newTail = newTail->next;
            }
            l2 = l2->next;
        }
    }
    if (l1 == NULL) {
        newTail->next = l2;
    }
    else if (l2 == NULL) {
        newTail->next = l1;
    }
    return newHead;
}