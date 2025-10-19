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

bool can_climb (const vector <lint>& platform, lint n, lint ladder) {
  vector <bool> vis(n);
  lint prev;
  for (int i = 0; i < n; ++i) {
    if (!vis [i] and platform[i] <= ladder) {
      prev = 0;
      for (int j = i; j < n; ++j) {
        if (vis [j] or abs (prev - platform[j]) > ladder) {
          break;
        }
        vis[j] = true;
        prev = platform[j];
      }
      prev = platform[i];
      for (int j = i-1; j >= 0; --j) {
        if (vis [j] or abs (prev - platform[j]) > ladder) {
          break;
        }
        vis[j] = true;
        prev = platform[j];
      }
    }
  }

  for (int i=0; i<n; ++i) {
    if (!vis[i]) {
      return false;
    }
  }
  return true;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // freopen("snake_scales_chapter_2_input.txt", "r", stdin);
  // freopen("in.txt", "r", stdin);
  // freopen("out.txt", "w", stdout);

  int T;
  cin >> T;
  for (int tc = 1; tc <= T; ++tc) {
    cout << "Case #" << tc << ": ";
    lint n;
    cin >> n;
    lint ans = 0, prev = 0, mx = 0;
    vector <lint> platform(n);
    for (lint i = 0; i < n; ++i) {
      cin >> platform[i];
      mx = max(mx, platform[i]);
    }

    lint beg = 0, end = mx, mid;
    while (beg < end) {
      mid = beg + ((end - beg) >> 1);

      if (can_climb (platform, n, mid)) end = mid;
      else beg = mid + 1;
    }
    cout << beg << "\n";
  }
}
