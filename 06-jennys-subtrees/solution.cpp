#include <algorithm>
#include <cstdint>
#include <set>
#include <utility>
#include <vector>

using namespace std;

/*
 * Jenny's Subtrees (BFS radius-r subtree + AHU tree isomorphism hashing)
 * Time: O(N^2 log N)
 * Space: O(N)
 */
int jennysSubtrees(int n, int r, vector<vector<int>> edges) {
    using U = uint64_t;

    auto mix = [](U x) {
        x += 0x9e3779b97f4a7c15ULL;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
        x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
        return x ^ (x >> 31);
    };

    vector<vector<int>> adj(n + 1);
    for (const auto& e : edges) {
        adj[e[0]].push_back(e[1]);
        adj[e[1]].push_back(e[0]);
    }

    vector<int> nodes(n), leaves(n);
    vector<int> parent(n + 1), depth(n + 1);
    vector<int> deg(n + 1), nbr(n + 1);
    vector<U> h(n + 1);
    set<pair<U, U>> seen;

    for (int s = 1; s <= n; ++s) {
        int count = 1;
        nodes[0] = s;
        parent[s] = depth[s] = deg[s] = nbr[s] = 0;
        h[s] = 0;

        for (int i = 0; i < count; ++i) {
            int u = nodes[i];
            if (depth[u] == r) continue;

            for (int v : adj[u]) {
                if (v == parent[u]) continue;
                nodes[count++] = v;
                parent[v] = nbr[v] = u;
                depth[v] = depth[u] + 1;
                deg[v] = 1;
                h[v] = 0;
                ++deg[u];
                nbr[u] ^= v;
            }
        }

        int head = 0, tail = 0;
        for (int i = 0; i < count; ++i) {
            int u = nodes[i];
            if (deg[u] <= 1) leaves[tail++] = u;
        }

        while (count - head > 2) {
            int end = tail;
            while (head < end) {
                int u = leaves[head++];
                int v = nbr[u];
                h[v] += mix(h[u]);
                nbr[v] ^= u;
                if (--deg[v] == 1) leaves[tail++] = v;
            }
        }

        U a = mix(h[leaves[head]]);
        U b = count - head == 2 ? mix(h[leaves[head + 1]]) : 0;
        seen.emplace(min(a, b), max(a, b));
    }

    return seen.size();
}
