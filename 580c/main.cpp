#include <cstddef>
#include <iostream>
#include <print>
#include <stack>
#include <unordered_map>
#include <vector>

struct Frame {
  int i;
  int parent;
  size_t cats_seen;
};

void solve() {
  size_t n, cats_ok;
  std::cin >> n >> cats_ok;

  std::unordered_map<int, bool> cat_map;

  for (size_t i = 0; i < n; i++) {
    bool has_cat;
    std::cin >> has_cat;

    cat_map[i] = has_cat;
  }

  std::unordered_map<int, std::vector<int>> adj(n);

  for (size_t i = 0; i < n - 1; i++) {
    int e1, e2;
    std::cin >> e1 >> e2;

    adj[e1 - 1].emplace_back(e2 - 1);
    adj[e2 - 1].emplace_back(e1 - 1);
  }

  int res = 0;

  std::stack<Frame> s;
  s.emplace(Frame{
      .i = 0,
      .parent = -1,
      .cats_seen = cat_map.at(0) ? 1uz : 0uz,
  });

  while (!s.empty()) {
    auto [i, parent, cats_seen] = s.top();
    s.pop();

    auto &edges = adj[i];

    bool is_leaf = true;
    for (auto v : adj[i]) {
      if (v == parent)
        continue;

      is_leaf = false;
      size_t next_cats = cat_map.at(v) ? cats_seen + 1 : 0;
      if (next_cats > cats_ok)
        continue;

      s.push({.i = v, .parent = i, .cats_seen = next_cats});
    }

    if (is_leaf)
      res++;
  }

  std::println("{}", res);
}

/**
 * https://codeforces.com/problemset/problem/580/C
 */
int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);

  solve();
}
