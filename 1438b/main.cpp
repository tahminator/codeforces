#include <cstdlib>
#include <iostream>
#include <print>
#include <unordered_set>

// the example tries to trick you into
// thinking that you need to somehow figure it out amongst 2 subarrays
// spanning entire array. but all you need to find is, given some i & j where i
// < j, some b_i & b_j that are =, because then that means a_i = b_j. in which
// case, you just have to prove that a duplicate exists, which then means "YES"
void solve() {
  int n;
  std::cin >> n;

  for (int _ = 0; _ < n; _++) {
    int n2;
    std::cin >> n2;

    std::unordered_set<int> b;
    bool proven = false;

    for (int i = 0; i < n2; i++) {
      int d;
      std::cin >> d;

      if (proven)
        continue;

      if (b.contains(d)) {
        proven = true;
        continue;
      }

      b.emplace(d);
    }

    if (proven) {
      std::println("YES");
    } else {
      std::println("NO");
    }
  }
}

int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);

  solve();
}
