#include <iostream>
#include <ranges>
#include <string>

using namespace std::string_view_literals;

void solve() {
  int n;
  std::cin >> n;

  int res = 0;

  for (int i = 0; i < n; i++) {
    std::string line;
    while (std::getline(std::cin, line)) {
      int consensus = 0;
      for (auto sol_view : std::views::split(line, " "sv)) {
        std::string_view sol(sol_view.begin(), sol_view.end());

        if (sol == "1") {
          consensus++;
        }
      }

      if (consensus >= 2) {
        res++;
      }
    }
  }

  std::cout << std::to_string(res) << "\n";
}

int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);

  solve();
}
