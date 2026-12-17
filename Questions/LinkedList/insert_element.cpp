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

ListNode *convertArr2LL(vector<int> &arr)
{

    // Create the first ListNode (head) using the first array element
    ListNode *head = new ListNode(arr[0]);

    // temp is used to keep track of the last ListNode
    // so that we can attach new ListNodes to it.
    ListNode *temp = head;

    // Start from index 1 because index 0 is already used
    // to create the first ListNode.
    for (int i = 1; i < arr.size(); i++)
    {

        // Create a new ListNode and connect it to the previous ListNode
        ListNode *newNode = new ListNode(arr[i]);

        // Link the current last node to the newly created node
        temp->next = newNode;

        // Move temp forward to the newly created node
        temp = newNode; // also cud have been temp = temp -> next;
    }

    // Return the address of the first node
    return head;
}

ListNode *insertHead(ListNode *head, int val)
{
    ListNode *temp = new ListNode(val, head);
    return temp;
}

ListNode *insertTail(ListNode *head, int val)
{
    if (head == nullptr)
    {
        return new ListNode(val);
    }

    ListNode *temp = head;
    while (temp->next != nullptr)
    {
        temp = temp->next;
    }

    ListNode *newNode = new ListNode(val);
    temp->next = newNode;
    return head;
}

// insert at K-th element
ListNode *insertAtK(ListNode *head, int val, int k)
{
    if (head == nullptr)
    {
        if (k == 1)
            return new ListNode(val);

        else
            return head;
    }

    if (k == 1)
    {
        ListNode *temp = new ListNode(val, head);
    }

    int count = 0;
    ListNode *temp = head;
    while (temp != nullptr)
    {
        count++;
        if (count == (k - 1))
        {
            ListNode *x = new ListNode(val, temp->next);
            temp->next = x;
            break;
        }
        temp = temp->next;
    }
    return head;
}

ListNode *insertBeforeValue(ListNode *head, int val, int ValBefore)
{
    if (head == nullptr)
    {
        return nullptr;
    }

    // If the value is found at the head
    if (head->val == ValBefore)
    {
        return new ListNode(val, head);
    }

    ListNode *temp = head;

    while (temp->next != nullptr)
    {
        if (temp->next->val == ValBefore)
        {
            ListNode *x = new ListNode(val, temp->next);
            temp->next = x;
            break;
        }

        temp = temp->next;
    }

    return head;
}

int main()
{
    vector<int> arr = {12, 5, 8, 7};

    ListNode *head = convertArr2LL(arr);

    // Solution obj;
    // head = obj.removeKthElement(head, 1);

    // ListNode *temp = head;

    // while (temp != nullptr)
    // {
    //     cout << temp->val << " ";
    //     temp = temp->next;
    // }
    head = insertHead(head, 100);
    return 0;
}