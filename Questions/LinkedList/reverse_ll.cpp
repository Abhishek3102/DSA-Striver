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

Node *reverseLL(Node *head)
{
    Node *temp = head;
    stack<int> st;
    while (temp != nullptr)
    {
        st.push(temp->data);
        temp = temp->next;
    }

    temp = head;
    while (temp != nullptr)
    {
        temp->data = st.top();
        st.pop();
        temp = temp->next;
    }
    return head;
}

void printLL(Node *head)
{
    Node *temp = head;

    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

// optimal code for reversal of LL
Node *reverseLLOpti(Node *head)
{
    Node *prev = nullptr;
    Node *current = head;

    while (current != nullptr)
    {
        Node *front = current->next;

        current->next = prev;

        prev = current;
        current = front;
    }

    return prev;
}

int main()
{
    vector<int> arr = {12, 5, 8, 7};

    Node *head = convertArr2LL(arr);

    cout << "Original Linked List: ";
    printLL(head);

    // head = reverseLL(head);
    head = reverseLLOpti(head);

    cout << "\nReversed Linked List: ";
    printLL(head);

    return 0;
}