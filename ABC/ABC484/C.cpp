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
  vector<int> a(n), b(n);
  rep(i, 0, n) cin >> a[i];
  rep(i, 0, n) cin >> b[i];

  // 最初と最後に食い違う位置
  int l = 0, r = n - 1;
  while (l < n && a[l] == b[l]) ++l;
  if (l == n) {
    cout << "Yes\n";
    return 0;
  }
  while (a[r] == b[r]) --r;

  // a[l]をrへ移動、a[r]をlへ移動した列
  vector<int> to_right = a, to_left = a;
  rotate(to_right.begin() + l, to_right.begin() + l + 1, to_right.begin() + r + 1);
  rotate(to_left.begin() + l, to_left.begin() + r, to_left.begin() + r + 1);

  if (to_right == b || to_left == b) {
    cout << "Yes\n";
  } else {
    cout << "No\n";
  }
  return 0;
}
