#include <bits/stdc++.h>
using namespace std;

// STEP 1: Create a Node structure

struct Node
{
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};

// STEP 2: Convert an array into a Linked List

Node *convertArr2LL(vector<int> &arr)
{

    // Create the first node (head) using the first array element
    Node *head = new Node(arr[0]);

    // temp is used to keep track of the last node
    // so that we can attach new nodes to it.
    Node *temp = head;

    // Start from index 1 because index 0 is already used
    // to create the first node.
    for (int i = 1; i < arr.size(); i++)
    {

        // Create a new node and connect it to the previous node
        Node *newNode = new Node(arr[i]);

        // Link the current last node to the newly created node
        temp->next = newNode;

        // Move temp forward to the newly created node
        temp = newNode; // also cud have been temp = temp -> next;
    }

    // Return the address of the first node
    return head;
}

bool cycle(Node *head)
{
    map<Node *, int> mpp;
    Node *temp = head;
    while (temp != nullptr)
    {
        if (mpp.find(temp) == mpp.end())
        {
            return true;
        }

        mpp[temp] = 1;
        temp = temp->next;
    }
    return false;
}

// optimal code
bool loop_in_ll_optimal(Node *head)
{
    Node *slow = head;
    Node *fast = head;
    while (fast != nullptr && fast->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast)
            return true;
    }
    return false;
}