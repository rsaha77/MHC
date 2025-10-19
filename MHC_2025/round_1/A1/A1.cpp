#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <map>
#include <set>
#include <cmath>
#include <queue>
#include <stack>
#include <unordered_map>
#include <unordered_set>

#define ff first
#define ss second


using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // freopen("snake_scales_chapter_1_input.txt", "r", stdin);
  // freopen("in.txt", "r", stdin);
  // freopen("out.txt", "w", stdout);

  int T;
  cin >> T;
  for (int tc = 1; tc <= T; ++tc) {
    cout << "Case #" << tc << ": ";
    int n;
    cin >> n;
    int ans = 0, prev = 0;
    for (int i = 0; i < n; ++i) {
      int x;
      cin >> x;
      if (i > 0) {
        ans = max (ans, abs(x-prev));
      }
      prev = x;
    }
    cout << ans << "\n";
  }
}
