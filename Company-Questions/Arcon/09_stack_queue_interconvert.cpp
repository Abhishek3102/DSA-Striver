// Round 4 (ASKED): stacks & queues, principles, implement stack-as-queue & queue-as-stack
// CONCEPTS: Stack=LIFO (push/pop/top), Queue=FIFO (enqueue/dequeue/front).
// Stack-via-queues: push O(n) version (rotate so newest at front) OR pop-heavy lazy version.
// Queue-via-stacks: amortised O(1) with in/out stacks (move only when out empty).
#include <bits/stdc++.h>
using namespace std;

// ASKED-1: Stack using (two) queues — push-heavy: new element rotated to front
class StackViaQueues {
    queue<int> q;
public:
    void push(int x) { q.push(x); for (size_t i = 0; i + 1 < q.size(); i++) { q.push(q.front()); q.pop(); } }
    void pop() { q.pop(); }
    int top() { return q.front(); }
    bool empty() { return q.empty(); }
};
// ASKED-2: Queue using two stacks — amortised O(1)
class QueueViaStacks {
    stack<int> in, out;
    void refill() { if (out.empty()) while (!in.empty()) { out.push(in.top()); in.pop(); } }
public:
    void enqueue(int x) { in.push(x); }
    void dequeue() { refill(); out.pop(); }
    int front() { refill(); return out.top(); }
    bool empty() { return in.empty() && out.empty(); }
};
int main() {
    StackViaQueues s; s.push(1); s.push(2); s.push(3);
    cout << "Stack-via-queue top=" << s.top() << " (3, LIFO)\n"; s.pop();
    cout << "After pop top=" << s.top() << " (2)\n";
    QueueViaStacks q; q.enqueue(1); q.enqueue(2); q.enqueue(3);
    cout << "Queue-via-stack front=" << q.front() << " (1, FIFO)\n"; q.dequeue();
    cout << "After dequeue front=" << q.front() << " (2)\n";
    // RELATED-1: valid parentheses using stack (LC 20) — top interview follow-up
    string t = "{[()]}"; stack<char> st; bool ok = true;
    for (char c : t) {
        if (c=='('||c=='['||c=='{') st.push(c);
        else { if (st.empty()) { ok=false; break; } char o=st.top(); st.pop();
               if ((c==')'&&o!='(')||(c==']'&&o!='[')||(c=='}'&&o!='{')) { ok=false; break; } }
    }
    cout << "RELATED-1 \"{[()]}\" valid? " << (ok && st.empty() ? "yes" : "no") << " (yes)\n";
    // RELATED-2: min-stack (getMin O(1)) — aux stack storing running minima
    // RELATED-3: circular queue / deque + sliding-window-max (monotonic queue)
    return 0;
}
// ONE-LINERS: stack=LIFO push/pop; queue=FIFO enqueue/dequeue; refill trick => amortised O(1).
