#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<int> topo(int n, vector<vector<int>>& adj, vector<int>& indeg) {
        queue<int> q;
        vector<int> ans;

        for (int i = 0; i < n; i++)
            if (indeg[i] == 0) q.push(i);

        while (!q.empty()) {
            int u = q.front();
            q.pop();
            ans.push_back(u);
            for (int v : adj[u]) {
                indeg[v]--;
                if (indeg[v] == 0) q.push(v);
            }
        }

        if ((int)ans.size() != n) return {};
        return ans;
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& before) {
        int g = m;
        for (int i = 0; i < n; i++)
            if (group[i] == -1) group[i] = g++;

        vector<vector<int>> itemAdj(n), groupAdj(g);
        vector<int> itemIn(n, 0), groupIn(g, 0);

        for (int i = 0; i < n; i++) {
            for (int b : before[i]) {
                itemAdj[b].push_back(i);
                itemIn[i]++;
                if (group[b] != group[i]) {
                    groupAdj[group[b]].push_back(group[i]);
                    groupIn[group[i]]++;
                }
            }
        }

        vector<int> groupOrder = topo(g, groupAdj, groupIn);
        vector<int> itemOrder = topo(n, itemAdj, itemIn);
        if (groupOrder.empty() || itemOrder.empty()) return {};

        vector<vector<int>> items(g);
        for (int x : itemOrder) items[group[x]].push_back(x);

        vector<int> res;
        for (int gr : groupOrder)
            for (int x : items[gr]) res.push_back(x);

        return res;
    }
};