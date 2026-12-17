#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node *back;

public:
    Node(int data1, Node *next1, Node *back1)
    {
        data = data1;
        next = next1;
        back = back1;
    }

public:
    Node(int data1)
    {
        data = data1;
        next = nullptr;
        back = nullptr;
    }
};

Node *convertArrToLL(vector<int> &arr)
{
    Node *head = new Node(arr[0]);
    Node *prev = head;
    for (int i = 1; i < arr.size(); i++)
    {
        Node *temp = new Node(arr[i], nullptr, prev);
        prev->next = temp;
        prev = temp; // prev = prev -> next (both are same)
    }
    return head;
}

void print(Node *head)
{
    while (head != nullptr)
    {
        cout << head->data << " ";
        head = head->next;
    }
}

// delete head of doubly ll
Node *deleteHead(Node *head)
{
    if (head == nullptr || head->next == nullptr)
    {
        return nullptr;
    }

    Node *prev = head;
    head = head->next;

    head->back = nullptr;
    prev->next = nullptr;

    delete prev;
    return head;
}

// delete tail node
Node *deleteTail(Node *head)
{
    if (head == nullptr || head->next == nullptr)
    {
        return nullptr;
    }

    Node *tail = head;
    while (tail->next != nullptr)
    {
        tail = tail->next;
    }

    Node *newTail = tail->back;
    newTail->next = nullptr;
    tail->back = nullptr;
    delete tail;
    return head;
}

// delete k-th element
Node *deleteKth(Node *head, int k)
{
    if (head == nullptr)
    {
        return nullptr;
    }

    int count = 0;
    Node *kNode = head;
    while (kNode != nullptr)
    {
        count++;
        if (count == k)
            break;
        kNode = kNode->next;
    }
    Node *prev = kNode->back;
    Node *front = kNode->next;

    // only one element condition it is
    if (prev == nullptr && front == nullptr)
    {
        return nullptr;
    }

    // head condition
    else if (prev == nullptr)
    {
        return deleteHead(head);
    }

    // tail condition
    else if (front == nullptr)
    {
        return deleteTail(head);
    }

    prev->next = front;
    front->back = prev;

    kNode->next = nullptr;
    kNode->back = nullptr;
    delete kNode;
    return head;
}

// delete said node - coz cannot be head as mentioned in qs (hence we take temp)
void deleteNode(Node *temp)
{
    Node *prev = temp->back;
    Node *front = temp->next;

    if (front == nullptr)
    {
        prev->next = nullptr;
        temp->back = nullptr;
        free(temp); // coz void function hence no delete
        return;
    }

    prev->next = front;
    front->back = prev;

    temp->next = temp->back = nullptr;
    free(temp);
}

// ----------------------------------INSERTION --------------------------------

// insert before head
Node *insertBeforeHead(Node *head, int val)
{
    Node *newHead = new Node(val, head, nullptr);
    head->back = newHead;
    return newHead;
}

// insert before Tail
Node *insertBeforeTail(Node *head, int val)
{
    // single element only in dll - it is both head and tail
    if (head->next == nullptr)
    {
        return insertBeforeHead(head, val);
    }

    // if more than one elements in dll :
    Node *tail = head; // so that head isn't tampered and retained
    while (tail->next != nullptr)
    {
        tail = tail->next;
    }

    Node *prev = tail->back;
    Node *newNode = new Node(val, tail, prev);
    prev->next = newNode;
    tail->back = newNode;
    return head;
}

// insert at Kth position - either head, tail or between
Node *insertAtK(Node *head, int k, int val)
{
    if (k == 1)
    {
        return insertBeforeHead(head, val);
    }

    Node *temp = head;
    int count = 0;
    while (temp != nullptr)
    {
        count++;
        if (count == k)
            break;
        temp = temp->next;
    }

    Node *prev = temp->back;
    Node *newNode = new Node(val, temp, prev);
    prev->next = newNode;
    temp->back = newNode;
    return head;
}

int main()
{
    vector<int> arr = {12, 5, 8, 7, 9};
    Node *head = convertArrToLL(arr);
    // print(head); - print doubly ll

    // head = deleteHead(head);
    // head = deleteTail(head);

    // head = deleteKth(head, 4);
    // head = insertBeforeHead(head, 16);
    // head = insertBeforeTail(head, 16);

    head = insertAtK(head, 3, 69);
    print(head);
    return 0;
}