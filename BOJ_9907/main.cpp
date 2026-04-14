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

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll N;
  cin >> N;

  ll ans = 0;
  vl d{2, 3, 4, 5, 6, 7, 2};
  ll i = 0;
  while (0 < N) {
    ans += (N % 10) * d[i];
    ++i;
    N /= 10;
  }

  ans %= 11;
  if (ans == 0) {
    cout << 'J';
  } else if (ans == 10) {
    cout << 'Z';
  } else {
    cout << static_cast<char>('A' - 1 + ans);
  }

  return 0;
}
