#include <bits/stdc++.h>
using namespace std;

// Definition for singly-linked list.
struct ListNode
{
    int val;
    ListNode *next;

    ListNode() : val(0), next(nullptr) {}

    ListNode(int x) : val(x), next(nullptr) {}

    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// brute force
ListNode *sortList(ListNode *head)
{
    ListNode *temp = head;
    int count0 = 0, count1 = 0, count2 = 0;
    while (temp != nullptr)
    {
        if (temp->val == 0)
            count0++;
        if (temp->val == 1)
            count1++;
        if (temp->val == 2)
            count2++;
        temp = temp->next;
    }

    while (temp != nullptr)
    {
        while (count0)
        {
            temp->val = 0;
            temp = temp->next;
            count0--;
        }
        while (count1)
        {
            temp->val = 1;
            temp = temp->next;
            count1--;
        }
        while (count2)
        {
            temp->val = 2;
            temp = temp->next;
            count2--;
        }
    }
    return head;
}

// optimal - do in one traversal
ListNode *sortOpti(ListNode *head)
{
    if (head == nullptr || head->next == nullptr)
        return head;
    ListNode *zeroHead = new ListNode(-1);
    ListNode *oneHead = new ListNode(-1);
    ListNode *twoHead = new ListNode(-1);
    ListNode *zero = zeroHead;
    ListNode *one = oneHead;
    ListNode *two = twoHead;
    ListNode *temp = head;

    while (temp != nullptr)
    {
        if (temp->val == 0)
        {
            zero->next = temp;
            zero = temp;
        }

        else if (temp->val == 1)
        {
            one->next = temp;
            one = temp;
        }

        else
        {
            two->next = temp;
            two = temp;
        }

        temp = temp->next;
    }
    zero->next = (oneHead->next) ? oneHead->next : twoHead->next;
    one->next = twoHead->next;
    two->next = nullptr;
    ListNode *newHead = zeroHead->next;

    // Delete dummy nodes
    delete zeroHead;
    delete oneHead;
    delete twoHead;

    return newHead;
}