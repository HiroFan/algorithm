#include <iostream>
#include <vector>
#include <cstring>
#include <algorithm>
using namespace std;

// 输入一组数字，返回这一科最小耗时
int calc(vector<int> &arr)
{
  int sum = 0;
  for (int x : arr)
    sum += x;
  int half = sum / 2;
  vector<bool> dp(half + 1, false);
  dp[0] = true;
  for (int x : arr)
  {
    for (int j = half; j >= x; j--)
    {
      if (dp[j - x])
        dp[j] = true;
    }
  }
  int best = 0;
  for (int j = half; j >= 0; j--)
  {
    if (dp[j])
    {
      best = j;
      break;
    }
  }
  return max(best, sum - best);
}

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int s1, s2, s3, s4;
  cin >> s1 >> s2 >> s3 >> s4;
  vector<int> a(s1), b(s2), c(s3), d(s4);
  for (int i = 0; i < s1; i++)
    cin >> a[i];
  for (int i = 0; i < s2; i++)
    cin >> b[i];
  for (int i = 0; i < s3; i++)
    cin >> c[i];
  for (int i = 0; i < s4; i++)
    cin >> d[i];
  int ans = calc(a) + calc(b) + calc(c) + calc(d);
  cout << ans << endl;
  return 0;
}
