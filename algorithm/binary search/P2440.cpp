#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  long long k;
  cin >> n >> k;
  vector<int> L(n);
  int maxL = 0;
  long long sumTotal = 0;
  for (int i = 0; i < n; i++)
  {
    cin >> L[i];
    maxL = max(maxL, L[i]);
    sumTotal += L[i];
  }
  // 总和不够k根1cm的，直接0
  if (sumTotal < k)
  {
    cout << 0 << endl;
    return 0;
  }
  int l = 1, r = maxL;
  int ans = 0;
  while (l <= r)
  {
    int mid = l + (r - l) / 2;
    long long cnt = 0;
    for (auto x : L)
    {
      cnt += x / mid;
      if (cnt >= k)
        break; // 提前剪枝，加速
    }
    if (cnt >= k)
    {
      ans = mid;
      l = mid + 1;
    }
    else
    {
      r = mid - 1;
    }
  }
  cout << ans << endl;
  return 0;
}