#include <bits/stdc++.h>
using namespace std;
class DisjointSet {
    vector<int> rank, parent;
public:
    DisjointSet(int n) {
        rank.resize(n + 1, 0);
        parent.resize(n + 1);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
        }
    }

//     findUPar(3)
// Step 1
// Call: findUPar(3)

// parent[3] = 1

// 3 != 1 → go to recursive call:

// kotlin
// Copy code
// return parent[3] = findUPar(1);
// Step 2
// Call: findUPar(1)

// parent[1] = 1

// Condition true (1 == parent[1]) → return 1.

// Step 3 (Backtracking)
// Now return to findUPar(3):

// cpp
// Copy code
// parent[3] = findUPar(1);
// findUPar(1) returned 1.

// So parent[3] = 1.

// Return 1.

// ✅ Result: Ultimate parent of 3 is 1.

// 🟢 Example: findUPar(7)
// Suppose:

// makefile
// Copy code
// parent: [0,1,1,1,4,4,6,6]
// Call:

// cpp
// Copy code
// findUPar(7)
// Step 1
// Call: findUPar(7)

// parent[7] = 6

// 7 != 6 → recurse:

// kotlin
// Copy code
// return parent[7] = findUPar(6);
// Step 2
// Call: findUPar(6)

// parent[6] = 6

// Condition true → return 6.

// Step 3 (Backtracking)
// Return to findUPar(7):

// cpp
// Copy code
// parent[7] = findUPar(6);
// findUPar(6) returned 6.

// So parent[7] = 6.

// Return 6.

// ✅ Result: Ultimate parent of 7 is 6.

// 🟢 Path Compression in Action
// Now let’s say later 6 itself was merged to 4 → parent[6] = 4.

// Array:

// makefile
// Copy code
// parent: [0,1,1,1,4,4,4,6]
// Call:

// cpp
// Copy code
// findUPar(7)
// Step 1
// parent[7] = 6, not equal → recurse:
// return parent[7] = findUPar(6);

// Step 2
// findUPar(6) → parent[6] = 4 → 6 != 4 → recurse:
// return parent[6] = findUPar(4);

// Step 3
// findUPar(4) → parent[4] = 4 → base case → return 4.

// Step 4 (Backtracking)
// findUPar(6) → sets parent[6] = 4 and returns 4.

// findUPar(7) → sets parent[7] = 4 and returns 4.

// ✅ Now parent array becomes:

// makefile
// Copy code
// parent: [0,1,1,1,4,4,4,4]
// 👉 After this, 7 → 4 directly.
// Future calls are fast (no long chain).
    int findUPar(int node) {
        if (node == parent[node])
            return node;
        return parent[node] = findUPar(parent[node]);
    }

    void unionByRank(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if (ulp_u == ulp_v) return;
        if (rank[ulp_u] < rank[ulp_v]) {
            parent[ulp_u] = ulp_v;
        }
        else if (rank[ulp_v] < rank[ulp_u]) {
            parent[ulp_v] = ulp_u;
        }
        else {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }
};
int main() {
    DisjointSet ds(7);
    ds.unionByRank(1, 2);
    ds.unionByRank(2, 3);
    ds.unionByRank(4, 5);
    ds.unionByRank(6, 7);
    ds.unionByRank(5, 6);
    // if 3 and 7 same or not
    if (ds.findUPar(3) == ds.findUPar(7)) {
        cout << "Same\n";
    }
    else cout << "Not same\n";

    ds.unionByRank(3, 7);

    if (ds.findUPar(3) == ds.findUPar(7)) {
        cout << "Same\n";
    }
    else cout << "Not same\n";
    return 0;
}