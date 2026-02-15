// 🔑 Disjoint Set (DSU) Basics

// parent[i] → stores the parent (or representative) of node i.

// findUPar(x) → finds the ultimate parent (root) of x, with path compression (flattens the tree for faster future lookups).

// Union operations (two ways to merge sets):

// Union by Rank → attach smaller rank tree under larger rank tree.

// Union by Size → attach smaller size tree under larger size tree.

// Both keep the tree shallow → operations become nearly O(1) (amortized).

// 🔑 Kruskal’s Algorithm Steps

// Take all edges from graph.

// Sort edges by weight (ascending).

// Initialize DSU.

// Traverse edges in sorted order:

// If u and v are in different sets (findUPar(u) != findUPar(v)):

// Include this edge in MST.

// Merge sets using unionBySize.

// Stop when MST has V-1 edges (for V nodes).

// Return total MST weight.

// 🔑 Union by Size

// Always attach smaller set to larger set.

// Update the size[] array accordingly.

// Prevents tall trees → speeds up future find operations.

// 🔑 Dry Run Things to Notice

// Sorting ensures smallest edge is always considered first.

// DSU prevents cycles (because if u and v already have same parent → they’re in same component).

// MST weight increases only when a new edge connects two different components.

// 🔑 Time Complexity

// Sorting edges → O(E log E).

// DSU operations → O(α(N)) ≈ O(1).

// Total → O(E log E) (dominant step).
#include <bits/stdc++.h>
using namespace std;
class DisjointSet {

public:
    vector<int> rank, parent, size;
    DisjointSet(int n) {
        rank.resize(n + 1, 0);
        parent.resize(n + 1);
        size.resize(n + 1);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
            size[i] = 1;
        }
    }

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

    void unionBySize(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if (ulp_u == ulp_v) return;
        if (size[ulp_u] < size[ulp_v]) {
            parent[ulp_u] = ulp_v;
            size[ulp_v] += size[ulp_u];
        }
        else {
            parent[ulp_v] = ulp_u;
            size[ulp_u] += size[ulp_v];
        }
    }
};

class Solution {
public:
    // Function to find sum of weights of edges of the Minimum Spanning Tree.
    int spanningTree(int V, vector<vector<int>> adj[]) {
        vector<pair<int, pair<int, int>>> edges;

        // Convert adjacency list into edge list
        for (int i = 0; i < V; i++) {
            for (auto it : adj[i]) {
                int adjNode = it[0];
                int wt = it[1];
                int node = i;
                edges.push_back({wt, {node, adjNode}});
            }
        }

        // Sort edges by weight
        sort(edges.begin(), edges.end());

        DisjointSet ds(V);
        int mstWt = 0;

        // Kruskal’s Algorithm
        for (auto it : edges) {
            int wt = it.first;
            int u = it.second.first;
            int v = it.second.second;

            if (ds.findUPar(u) != ds.findUPar(v)) {
                mstWt += wt;
                ds.unionBySize(u, v);
            }
        }

        return mstWt;
    }
};
