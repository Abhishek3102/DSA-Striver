// Queue Solutions - DSA Striver Syntax Coverage
#include <bits/stdc++.h>
using namespace std;

// Problem 1: Basic queue operations
void queueOperations() {
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    
    cout << "Queue front: " << q.front() << endl;  // 10
    cout << "Queue back: " << q.back() << endl;  // 30
    q.pop();
    cout << "Queue front after pop: " << q.front() << endl;  // 20
    cout << "Queue size: " << q.size() << endl;  // 2
    cout << "Queue empty: " << q.empty() << endl;  // 0 (false)
}

// Test Case 1 for Problem 1:
// After push 10, 20, 30 and pop: front = 20, size = 2

// Problem 2: Circular queue implementation
class CircularQueue {
    int *arr;
    int front, rear;
    int capacity;
public:
    CircularQueue(int c) {
        capacity = c;
        arr = new int[c];
        front = 0;
        rear = -1;
    }
    
    void enqueue(int data) {
        if ((rear + 1) % capacity == front) {
            cout << "Queue is Full\n";
            return;
        }
        rear = (rear + 1) % capacity;
        arr[rear] = data;
        cout << data << " enqueued to queue\n";
    }
    
    int dequeue() {
        if (front > rear) {
            cout << "Queue is Empty\n";
            return -1;
        }
        int data = arr[front];
        front = (front + 1) % capacity;
        return data;
    }
    
    int getFront() {
        if (front > rear) {
            cout << "Queue is Empty\n";
            return -1;
        }
        return arr[front];
    }
    
    int getRear() {
        if (front > rear) {
            cout << "Queue is Empty\n";
            return -1;
        }
        return arr[rear];
    }
    
    bool isEmpty() {
        return front > rear;
    }
    
    bool isFull() {
        return (rear + 1) % capacity == front;
    }
};

// Test Case 1 for Problem 2:
// CQ enqueue 1, 2, 3; dequeue returns 1

// Problem 3: Queue using two stacks
class QueueUsingStacks {
    stack<int> s1, s2;
public:
    void enqueue(int x) {
        s1.push(x);
    }
    
    int dequeue() {
        if (s1.empty() && s2.empty()) {
            cout << "Queue is empty\n";
            return -1;
        }
        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push(s1.top());
                s1.pop();
            }
        }
        int val = s2.top();
        s2.pop();
        return val;
    }
};

// Test Case 1 for Problem 3:
// enqueue 1, 2, 3; dequeue order: 1, 2, 3

// Problem 4: Priority queue (max heap)
void priorityQueueOperations() {
    priority_queue<int> pq;
    pq.push(10);
    pq.push(30);
    pq.push(20);
    
    cout << "Max element: " << pq.top() << endl;  // 30
    pq.pop();
    cout << "Max element after pop: " << pq.top() << endl;  // 20
    cout << "Priority queue size: " << pq.size() << endl;
}

// Test Case 1 for Problem 4:
// pq with 10, 30, 20 -> top = 30, after pop top = 20

// Problem 5: Interleave queue using stack
void interleaveQueue(queue<int>& q) {
    stack<int> s;
    int n = q.size();
    
    // Push first half to stack
    for (int i = 0; i < n/2; i++) {
        s.push(q.front());
        q.pop();
    }
    
    // Enqueue first half back
    while (!s.empty()) {
        q.push(s.top());
        s.pop();
    }
    
    // Push second half to stack
    for (int i = 0; i < n - n/2; i++) {
        s.push(q.front());
        q.pop();
    }
    
    // Enqueue second half interspersed
    while (!s.empty()) {
        q.push(s.top());
        s.pop();
        q.push(q.front());
        q.pop();
    }
}

// Test Case 1 for Problem 5:
// q = [1, 2, 3, 4] -> [1, 3, 2, 4] after interleave

int main() {
    cout << "=== Queue Solutions Test Suite ===" << endl;
    cout << "\n";
    
    // Problem 1 Test
    cout << "Problem 1: Queue Operations" << endl;
    queueOperations();
    cout << endl;
    
    // Problem 2 Test
    cout << "Problem 2: Circular Queue" << endl;
    CircularQueue cq(5);
    cq.enqueue(1);
    cq.enqueue(2);
    cq.enqueue(3);
    cout << "Dequeue: " << cq.dequeue() << endl;
    cout << "Front: " << cq.getFront() << endl;
    cout << "Rear: " << cq.getRear() << endl << endl;
    
    // Problem 3 Test
    cout << "Problem 3: Queue using Two Stacks" << endl;
    QueueUsingStacks qus;
    qus.enqueue(1);
    qus.enqueue(2);
    qus.enqueue(3);
    cout << "Dequeue: " << qus.dequeue() << endl;
    cout << "Dequeue: " << qus.dequeue() << endl;
    cout << "Dequeue: " << qus.dequeue() << endl << endl;
    
    // Problem 4 Test
    cout << "Problem 4: Priority Queue" << endl;
    priorityQueueOperations();
    cout << endl;
    
    // Problem 5 Test
    cout << "Problem 5: Interleave Queue" << endl;
    queue<int> q;
    q.push(1); q.push(2); q.push(3); q.push(4);
    interleaveQueue(q);
    cout << "Queue after interleave: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl << endl;
    
    cout << "=== Queue Problems Tested ===" << endl;
    return 0;
}