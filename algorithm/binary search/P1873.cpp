#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

typedef long long ll;
int n;
ll m;
vector<ll> a;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> m;
  a.resize(n);

  for (int i = 0; i < n; i++)
  {
    cin >> a[i];
  }
  // 计算最大高度
  ll maxh = *max_element(a.begin(), a.end());
  ll l = 0, r = maxh;
  ll ans = 0;
  while (l <= r)
  {
    ll mid = l + (r - l) / 2;
    ll s = 0;
    for (auto x : a)
    {
      if (x > mid)
        s += x - mid;
    }
    if (s >= m)
    {
      ans = mid;
      l = mid + 1; // 尝试更高H
    }
    else
    {
      r = mid - 1;
    }
  }
  cout << ans << endl;
  return 0;
}