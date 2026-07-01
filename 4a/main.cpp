#include <iostream>
#include <print>

// want any even lb. of 2
//
// lte 2:
//   no
// gt 2:
//   return ifEven():
void solve() {
  int n;
  std::cin >> n;

  if (n <= 2) {
    std::println("NO");
  } else {
    if (n % 2 == 0) {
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
