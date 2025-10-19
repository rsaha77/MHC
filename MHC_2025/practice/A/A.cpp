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

  // freopen("warm_up_input.txt", "r", stdin);
  freopen("in.txt", "r", stdin);
  // freopen("out.txt", "w", stdout);

  int T;
  cin >> T;
  for (int tc = 1; tc <= T; ++tc) {
    cout << "Case #" << tc << ": ";
    int n;
    cin >> n;
    vector <int> a(n);
    vector <pair <int, pair<int, int> > > ab(n);
    unordered_map <int, int> mp;
    for (int i = 0; i < n; ++i) {
      cin >> a[i];
      mp[a[i]] = i + 1;
    }
    for (int i = 0; i < n; ++i) {
      int x;
      cin >> x;
      ab[i] = make_pair(a[i], make_pair(x, i+1));
    }
    sort(ab.begin(), ab.end());
    // for (auto _: ab) {
    //   cout << _.ff << " " << _.ss.ff << " " << _.ss.ss << "\n";
    // }
    int ans = 0;
    vector <pair <int, int>> ans_idx;
    for (int i = 0; i < n; ++i) {
      if (ab[i].ff > ab[i].ss.ff) {
        ans = -1;
        break;
      } else if (ab[i].ff < ab[i].ss.ff) {
        if (mp[ab[i].ss.ff] > 0) {
          ans += 1;
          ans_idx.push_back(make_pair(mp[ab[i].ss.ff], ab[i].ss.ss));
        } else {
          ans = -1;
          break;
        }
      }
    }
    cout << ans << "\n";
    if (ans > 0) {
      for (auto idx: ans_idx) {
        cout << idx.ff << " " << idx.ss << "\n";
      }
    }
  }
}
