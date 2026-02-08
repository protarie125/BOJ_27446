#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

ll N, M;
set<ll> found_page;
vl lost;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  cin >> N >> M;
  while (0 < (M--)) {
    ll p;
    cin >> p;

    found_page.insert(p);
  }

  lost.reserve(N + 1);
  for (auto p = 1; p <= N; ++p) {
    if (found_page.contains(p)) continue;

    lost.push_back(p);
  }

  ll latest = 0;
  ll ans = 0;
  for (const auto& p : lost) {
    if (latest == 0) {
      ans += 7;
    } else {
      const auto& conti = 2 * (p - latest);
      if (conti < 7) {
        ans += conti;
      } else {
        ans += 7;
      }
    }

    latest = p;
  }

  cout << ans;

  return 0;
}
