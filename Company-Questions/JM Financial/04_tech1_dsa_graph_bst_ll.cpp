// Round 2 Tech-1 DSA (ASKED 3, notepad coding): directed-graph cycle, kth smallest in BST,
// loop length in LL (full class code). + spanning-tree 1-liner (asked before DSA).
// CONCEPTS: DFS colours (0/1/2) for directed cycle; BST inorder = sorted; Floyd tortoise-hare.
#include <bits/stdc++.h>
using namespace std;

// ===== ASKED-0: spanning tree (theory opener) =====
// Spanning tree = subset of n-1 edges connecting all n nodes, no cycle. MST = min-weight one
// (Kruskal/Prim). Asked to confirm graph basics before cycle question.

// ===== ASKED-1: cycle in DIRECTED graph =====
// CONCEPT: 3 colours — 0 unvisited, 1 in-stack, 2 done. Edge to 1-stack node = back edge = cycle.
// (Undirected uses parent-check instead — state the difference aloud!)
bool dfsCycle(int u, const vector<vector<int>>& g, vector<int>& col) {
    col[u] = 1;
    for (int v : g[u]) {
        if (col[v] == 1) return true;
        if (col[v] == 0 && dfsCycle(v, g, col)) return true;
    }
    col[u] = 2;
    return false;
}
bool hasDirectedCycle(int n, const vector<vector<int>>& g) {
    vector<int> col(n, 0);
    for (int i = 0; i < n; i++) if (col[i] == 0 && dfsCycle(i, g, col)) return true;
    return false;
}

// ===== ASKED-2: kth smallest in BST =====
// CONCEPT: inorder traversal yields sorted order; iterative with stack O(h) space.
struct TreeNode { int val; TreeNode *l, *r; TreeNode(int v): val(v), l(nullptr), r(nullptr) {} };
int kthSmallest(TreeNode* root, int k) {
    stack<TreeNode*> st;
    while (root || !st.empty()) {
        while (root) { st.push(root); root = root->l; }
        root = st.top(); st.pop();
        if (--k == 0) return root->val;
        root = root->r;
    }
    return -1;
}

// ===== ASKED-3: length of loop in LL, else -1 (FULL class code) =====
// CONCEPT: Floyd meet -> freeze one ptr, count steps to return. No-loop -> -1.
struct ListNode { int data; ListNode* next; ListNode(int d): data(d), next(nullptr) {} };
class LinkedList {
public:
    ListNode* head = nullptr;
    void push(int d) { ListNode* n = new ListNode(d); n->next = head; head = n; }
    int loopLength() {
        ListNode *slow = head, *fast = head;
        while (fast && fast->next) {
            slow = slow->next; fast = fast->next->next;
            if (slow == fast) {
                int len = 1; ListNode* t = slow->next;
                while (t != slow) { len++; t = t->next; }
                return len;
            }
        }
        return -1;
    }
};

int main() {
    vector<vector<int>> g1 = {{1},{2},{0}};   // 0->1->2->0 cycle
    vector<vector<int>> g2 = {{1},{2},{}};    // DAG
    cout << "Directed cycle g1? " << (hasDirectedCycle(3, g1) ? "yes" : "no") << " (yes)\n";
    cout << "Directed cycle g2? " << (hasDirectedCycle(3, g2) ? "yes" : "no") << " (no)\n";
    TreeNode* r = new TreeNode(5); r->l = new TreeNode(3); r->r = new TreeNode(7);
    r->l->l = new TreeNode(2); r->l->r = new TreeNode(4);
    cout << "3rd smallest=" << kthSmallest(r, 3) << " (4; inorder 2,3,4,5,7)\n";
    LinkedList ll; ll.push(1); ll.push(2); ll.push(3);
    cout << "No loop -> " << ll.loopLength() << " (-1)\n";
    ll.head->next->next->next = ll.head->next; // 1->2->3->2... loop len 2
    cout << "Loop len=" << ll.loopLength() << " (2)\n";
    // RELATED-1: detect loop START (reset one ptr to head, move both 1-step).
    // RELATED-2: kth LARGEST = kth smallest with reversed inorder (or n-k+1 smallest).
    // RELATED-3: topological sort (Kahn) fails iff directed cycle — alt detection.
    return 0;
}
