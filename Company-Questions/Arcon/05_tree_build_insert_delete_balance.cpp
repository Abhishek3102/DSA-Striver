// Round 2 Tree (ASKED step-by-step): construct -> name it -> insert ->
// ways to delete (leaf/intermediate/root) -> balance -> delete intermediate node
// CONCEPTS: Binary Tree vs BST; BST insert (left<root<right); delete cases:
//  (a) leaf: remove directly, (b) one child: bypass with child,
//  (c) two children: replace with inorder successor (min of right) or predecessor;
//  balance check |hL-hR|<=1; rotations for AVL-style rebalance.
#include <bits/stdc++.h>
using namespace std;
struct Node { int val; Node *l, *r; Node(int v): val(v), l(nullptr), r(nullptr) {} };

// ASKED: "construct a tree" — interviewer gave elements; BST insert builds it
Node* insertBST(Node* root, int x) {
    if (!root) return new Node(x);
    if (x < root->val) root->l = insertBST(root->l, x);
    else if (x > root->val) root->r = insertBST(root->r, x);
    return root; // duplicates ignored (state assumption aloud)
}
Node* minNode(Node* r) { while (r && r->l) r = r->l; return r; }
// ASKED: delete cases — leaf / intermediate(one child or two children) / root (same fn)
Node* deleteBST(Node* root, int x) {
    if (!root) return nullptr;
    if (x < root->val) root->l = deleteBST(root->l, x);
    else if (x > root->val) root->r = deleteBST(root->r, x);
    else {
        if (!root->l) { Node* t = root->r; delete root; return t; } // leaf OR only-right
        if (!root->r) { Node* t = root->l; delete root; return t; } // only-left
        Node* s = minNode(root->r);          // two children: inorder successor
        root->val = s->val;
        root->r = deleteBST(root->r, s->val);
    }
    return root;
}
int height(Node* r) { return r ? 1 + max(height(r->l), height(r->r)) : 0; }
bool balanced(Node* r) { // ASKED: "balance the tree" -> first CHECK, then fix
    if (!r) return true;
    return abs(height(r->l) - height(r->r)) <= 1 && balanced(r->l) && balanced(r->r);
}
// Rebalance by sorted-array -> balanced BST (simplest to code live; AVL rotations = bonus)
void inorder(Node* r, vector<int>& v) { if (!r) return; inorder(r->l, v); v.push_back(r->val); inorder(r->r, v); }
Node* buildBal(const vector<int>& v, int lo, int hi) {
    if (lo > hi) return nullptr;
    int mid = lo + (hi - lo) / 2;
    Node* r = new Node(v[mid]);
    r->l = buildBal(v, lo, mid - 1); r->r = buildBal(v, mid + 1, hi);
    return r;
}
Node* balanceTree(Node* root) { vector<int> v; inorder(root, v); return buildBal(v, 0, (int)v.size() - 1); }

int main() {
    Node* root = nullptr;
    for (int x : {10, 5, 15, 3, 7, 12}) root = insertBST(root, x); // ASKED construct+insert
    cout << "Built a BINARY SEARCH TREE (asked name: Binary Tree; precise: BST)\n";
    cout << "height=" << height(root) << " balanced=" << (balanced(root)?"yes":"no") << "\n";
    root = deleteBST(root, 5);  // ASKED: delete INTERMEDIATE node (had children 3,7)
    vector<int> v; inorder(root, v);
    cout << "After deleting 5, inorder: "; for (int x : v) cout << x << ' ';
    cout << "(expected 3 7 10 12 15)\n";
    root = balanceTree(root);   // ASKED balance
    cout << "After balance: height=" << height(root) << " balanced=" << (balanced(root)?"yes":"no") << "\n";
    // RELATED: delete leaf (3), node with one child, root — same deleteBST covers all:
    root = deleteBST(root, 3); root = deleteBST(root, 10); // root case
    v.clear(); inorder(root, v);
    cout << "After deleting leaf 3 + root 10: "; for (int x : v) cout << x << ' '; cout << "\n";
    return 0;
}
// ONE-LINE answers: leaf=unlink; one-child=bypass; two-children=successor copy+delete; root=same rules.
