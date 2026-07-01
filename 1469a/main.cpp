#include <cstdlib>
#include <iostream>
#include <print>
#include <stack>
#include <string>

/**
 * (??)
 * ()()
 *
 * ((?) - YES
 *
 * (?)? - YES
 *
 * ?)(? - YES
 * ??)(? - NO
 */
void solve() {
  size_t n;
  std::cin >> n;

  for (size_t i = 0; i < n; i++) {
    std::stack<int> s;

    std::string line;
    std::cin >> line;
    bool fail = false;

    if (line.length() % 2 != 0) {
      std::println("NO");
      continue;
    }

    size_t l = line.find('('), r = line.find(')');

    if (line[0] == ')' || line[line.size() - 1] == '(') {
      std::println("NO");
    } else {
      std::println("YES");
    }
  }
}

int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);

  solve();
}
