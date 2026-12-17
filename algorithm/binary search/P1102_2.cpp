#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  long long c;
  cin >> n >> c;
  vector<long long> a(n);
  for (int i = 0; i < n; i++)
    cin >> a[i];
  sort(a.begin(), a.end());
  long long ans = 0;
  int l = 0, r = 0;
  for (int i = 0; i < n; i++)
  {
    // 找 a[r] - a[i] == c
    /**
     * 我本来想使用二分的发现那样不能重复使用r，l
     * 这个能够使用双指针的原因是因为数组是有序的，
     * r和l只会向右移动，不会回退
     */
    // vector数组会越界
    while (r < n && a[r] - a[i] < c)
      r++;
    while (l < n && a[l] - a[i] <= c)
      l++;
    // 当r 》= n时，a[r] - a[i]会越界，所以需要判断r < n
    if (r < n && a[r] - a[i] == c)
    {
      ans += l - r;
    }
  }
  cout << ans << endl;
  return 0;
}