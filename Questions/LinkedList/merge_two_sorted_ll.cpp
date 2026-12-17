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

    if (arr.empty())
        return nullptr;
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

Node *mergeTwoList(Node *head1, Node *head2)
{
    vector<int> arr;
    Node *temp1 = head1;
    Node *temp2 = head2;

    while (temp1 != nullptr)
    {
        arr.push_back(temp1->data);
        temp1 = temp1->next;
    }

    while (temp2 != nullptr)
    {
        arr.push_back(temp2->data);
        temp2 = temp2->next;
    }

    sort(arr.begin(), arr.end());
    Node *head = convertArr2LL(arr);
    return head;
}

int main()
{
    vector<int> arr1 = {1, 3, 5};
    vector<int> arr2 = {2, 4, 6};

    Node *head1 = convertArr2LL(arr1);
    Node *head2 = convertArr2LL(arr2);

    Node *head = mergeTwoList(head1, head2);

    // Print the merged linked list
    Node *temp = head;

    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}