#include <iostream>
#include <string>
#include <vector>

void solve() {
  std::vector<std::string> res;

  std::string line;
  while (std::getline(std::cin, line)) {
    bool leave = false;
    for (auto &c : line) {
      if (c >= '0' && c <= '9') {
        leave = true;
      }
    }

    if (leave) {
      continue;
    }

    if (line.length() <= 10) {
      res.emplace_back(line);
      continue;
    }

    char f = line.at(0), l = line.at(line.length() - 1);
    int n = line.length() - 2;

    res.emplace_back(f + std::to_string(n) + l);
  }

  for (std::string_view s : res) {
    std::cout << s << "\n";
  }
}

int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);

  solve();
}
