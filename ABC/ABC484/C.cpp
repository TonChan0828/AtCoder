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
  {
    bool ok = true;
    bool inserted = false;
    int tmp = 0;
    int j = 0;
    rep(i, 0, n) {
      if (a[i] != b[j]) {
        if (tmp != 0) {
          if (inserted || tmp != b[j]) {
            ok = false;
            break;
          }
          // tmpを差し込み、同じa[i]を次の要素と比較し直す
          inserted = true;
          ++j;
          if (a[i] != b[j]) {
            ok = false;
            break;
          }
          ++j;
        } else {
          tmp = a[i];
        }
      } else {
        ++j;
      }
    }
    // まだ差し込んでいなければ末尾に差し込む
    if (tmp != 0 && !inserted && tmp != b[n - 1]) ok = false;

    if (ok) {
      cout << "Yes\n";
      return 0;
    }
  }
  {
    bool ok = true;
    bool inserted = false;
    int i = 0;
    int tmp = 0;
    rep(j, 0, n) {
      if (a[i] != b[j]) {
        if (tmp != 0) {
          if (inserted || tmp != a[i]) {
            ok = false;
            break;
          }
          // tmpを差し込み、同じb[j]を次の要素と比較し直す
          inserted = true;
          ++i;
          if (a[i] != b[j]) {
            ok = false;
            break;
          }
          ++i;
        } else {
          tmp = b[j];
        }
      } else {
        ++i;
      }
    }
    // まだ差し込んでいなければ末尾に差し込む
    if (tmp != 0 && !inserted && tmp != a[n - 1]) ok = false;
    if (ok) {
      cout << "Yes\n";
      return 0;
    } else {
      cout << "No\n";
      return 0;
    }
  }
  return 0;
}
