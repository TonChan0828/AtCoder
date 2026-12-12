#include <bits/stdc++.h>

#include <atcoder/all>
using namespace std;
using namespace atcoder;
using ll = long long;

template <typename T>
bool chmax(T& a, const T& b) {
  if (a < b) {
    a = b;  // aをbで更新
    return true;
  }
  return false;
}
template <typename T>
bool chmin(T& a, const T& b) {
  if (a > b) {
    a = b;  // aをbで更新
    return true;
  }
  return false;
}
#define rep(i, x, n) for (int i = x; i < (int)(n); ++i)
#define rrep(i, a, b) for (int i = a; i >= (int)(b); --i)
// first昇順 firstが同値の場合second降順
bool asc_desc(pair<int, int>& left, pair<int, int>& right) {
  if (left.first == right.first) {
    return right.second < left.second;
  } else {
    return left.first < right.first;
  }
}
// first降順 firstが同値の場合second昇順
bool desc_asc(pair<int, int>& left, pair<int, int>& right) {
  if (left.first == right.first) {
    return left.second < right.second;
  } else {
    return right.first < left.first;
  }
}

int main() {
  int n;
  cin >> n;
  vector<int> c(n);
  rep(i, 0, n) cin >> c[i];

  struct edge {
    int left;
    int right;
  };
  const int INF = 1001001001;
  vector<edge> e;
  e.push_back({-INF, -INF});
  int color = c[0];
  int st = 0;
  rep(i, 0, n) {
    if (color != c[i]) {
      e.push_back({st, i - 1});
      st = i;
      color = c[i];
    }
  }
  e.push_back({st, n - 1});
  e.push_back({INF, INF});

  int j = 1;
  rep(i, 0, n) {
    if (e[j].right < i) ++j;
    cout << min(i - e[j - 1].right, e[j + 1].left - i) << " ";
  }
  cout << endl;
  return 0;
}
