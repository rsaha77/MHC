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
#define lint long long int

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // freopen("final_product_chapter_1_input.txt", "r", stdin);
  // freopen("in.txt", "r", stdin);
  // freopen("out.txt", "w", stdout);

  int T;
  cin >> T;
  for (int tc = 1; tc <= T; ++tc) {
    cout << "Case #" << tc << ": ";
    lint n, a, b;
    cin >> n >> a >> b;
    n = n << 1;
    for (int i = 0; i < n; ++i) {
      if (i == n - 1) cout << b << "\n";
      else cout << 1 << " ";
    }
  }
}
