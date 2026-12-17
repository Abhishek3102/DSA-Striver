#include <bits/stdc++.h>
using namespace std;

// STEP 1: Create a Node structure

struct Node
{
    int data;   // Stores the value of the node
    Node *next; // Stores the address of the next node

    // Constructor to initialize a new node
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

// STEP 3: Calculate the length of the Linked List

int lengthOfLL(Node *head)
{

    // Initially, the count is 0
    int cnt = 0;

    // temp starts from the first node
    Node *temp = head;

    // Traverse until we reach nullptr (end of linked list)
    while (temp)
    {

        // Move to the next node
        temp = temp->next;

        // Increase the count for every node visited
        cnt++;
    }

    // Return the total number of nodes
    return cnt;
}

// STEP 4: Check whether a value exists in the Linked List

int checkIfPresent(Node *head, int val)
{

    // Start traversing from the first node
    Node *temp = head;

    // Continue until the end of the linked list
    while (temp)
    {

        // Check whether the current node contains the required value
        if (temp->data == val)
        {
            return 1; // Value found
        }

        // Move to the next node
        temp = temp->next;
    }

    // If we reach nullptr, the value was not found
    return 0;
}

// STEP 5: Main function

int main()
{

    // Original array
    vector<int> arr = {12, 5, 8, 7};

    // Convert the array into a linked list
    Node *head = convertArr2LL(arr);

    // Print the length of the linked list
    cout << "Length of Linked List: " << lengthOfLL(head) << endl;

    // Check whether 8 exists
    cout << "Is 8 present? " << checkIfPresent(head, 8) << endl;

    // Check whether 10 exists
    cout << "Is 10 present? " << checkIfPresent(head, 10) << endl;

    return 0;
}