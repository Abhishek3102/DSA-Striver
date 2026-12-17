// Round 1 OA — 3 coding questions (BlinkX, 45 min) — C++ solutions
// Q1: easy math op (pattern: formula-based). Q2: repeating+missing number.
// Q3: water-jug puzzle as code — min steps to get X litres (BFS on states).
// CONCEPTS: frequency/counting (Q2), XOR/math (Q2-alt), BFS shortest path on state graph (Q3).
#include <bits/stdc++.h>
using namespace std;

// ===== Q2 (ASKED, GFG): array 1..n with one repeating + one missing =====
// CONCEPT: expected sum n(n+1)/2 and square-sum vs actual -> solve 2 equations. O(n), O(1).
pair<int,int> repeatingMissing(const vector<int>& a) {
    long long n = a.size();
    long long expSum = n*(n+1)/2, expSq = n*(n+1)*(2*n+1)/6;
    long long actSum = 0, actSq = 0;
    for (int x : a) { actSum += x; actSq += 1LL*x*x; }
    long long diff = actSum - expSum;          // R - M
    long long sqDiff = actSq - expSq;          // R^2 - M^2 = (R-M)(R+M)
    long long sumRM = sqDiff / diff;           // R + M
    int R = (diff + sumRM) / 2, M = sumRM - R;
    return {R, M};
}
// Related alt: XOR method (x = R^M from xor-all, split by set bit). Related-2: first
// missing positive (cyclic placement). Related-3: find all duplicates via sign-marking.

// ===== Q3 (ASKED, GFG water jug): min steps to get exactly X using jugs capA, capB =====
// CONCEPT: BFS over states (a,b); 6 moves: fill A/B, empty A/B, pour A->B, pour B->A.
// Each edge = 1 step; first time we see a+b==X or a==X or b==X is minimal.
int minJugSteps(int capA, int capB, int X) {
    if (X == 0) return 0;
    if (X > capA + capB) return -1;
    queue<pair<int,int>> q; set<pair<int,int>> vis;
    q.push({0,0}); vis.insert({0,0});
    int steps = 0;
    auto push = [&](int a, int b, set<pair<int,int>>& v, queue<pair<int,int>>& qq) {
        if (!v.count({a,b})) { v.insert({a,b}); qq.push({a,b}); }
    };
    while (!q.empty()) {
        int sz = q.size();
        while (sz--) {
            auto [a, b] = q.front(); q.pop();
            if (a == X || b == X || a + b == X) return steps;
            push(capA, b, vis, q);                       // fill A
            push(a, capB, vis, q);                       // fill B
            push(0, b, vis, q);                          // empty A
            push(a, 0, vis, q);                          // empty B
            int p1 = min(a, capB - b);                   // pour A->B
            push(a - p1, b + p1, vis, q);
            int p2 = min(b, capA - a);                   // pour B->A
            push(a + p2, b - p2, vis, q);
        }
        steps++;
    }
    return -1;
}
// Classic asked instance: 3 & 5 litre -> measure 4. Answer 6 steps:
// (0,0)->(0,5)->(3,2)->(0,2)->(2,0)->(2,5)->(3,4). Done.
// Related: GCD condition — reachable iff X % gcd(capA,capB)==0 (Bezout). Related-2: min steps
// with DIE-HARD variant (must end with one jug exactly X, not sum).

int main() {
    // Q1 pattern (easy math): e.g. sum of AP / digit ops — demo: sum 1..n
    int n = 100; cout << "Q1-pattern sum(1..100)=" << n*(n+1)/2 << " (5050)\n";
    vector<int> a = {3,1,2,5,3}; auto [R, M] = repeatingMissing(a);
    cout << "Q2 repeating=" << R << " (3) missing=" << M << " (4)\n";
    cout << "Q3 steps(3,5 -> 4)=" << minJugSteps(3, 5, 4) << " (6)\n";
    cout << "Q3 steps(2,6 -> 5)=" << minJugSteps(2, 6, 5) << " (-1, gcd=2 ∤ 5)\n";
    return 0;
}
