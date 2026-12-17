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

class Solution
{
public:
    ListNode *removeKthElement(ListNode *head, int k)
    {
        if (head == nullptr || k <= 0)
        {
            return head;
        }

        // If the head itself needs to be deleted
        if (k == 1)
        {
            ListNode *temp = head;
            head = head->next;
            delete temp;
            return head;
        }

        int count = 1;
        ListNode *temp = head;
        ListNode *prev = nullptr;

        while (temp != nullptr)
        {
            if (count == k)
            {
                prev->next = temp->next;
                delete temp;
                break;
            }

            count++;
            prev = temp;
            temp = temp->next;
        }

        return head;
    }
};

int main()
{
    vector<int> arr = {12, 5, 8, 7};

    ListNode *head = convertArr2LL(arr);

    Solution obj;
    head = obj.removeKthElement(head, 1);

    ListNode *temp = head;

    while (temp != nullptr)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }

    return 0;
}