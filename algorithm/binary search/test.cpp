#include <bits/stdc++.h>
using namespace std;

const int MAXN = 15;
const int INF = 0x3f3f3f3f;

int n;
int s[MAXN], b[MAXN];

/* 枚举所有非空子集，返回最小绝对差 */
int solve();

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cin >> n;
  for (int i = 0; i < n; ++i)
  {
    cin >> s[i] >> b[i];
  }

  cout << solve() << "\n";
  return 0;
}

int solve()
{
  int ans = INF;

  // mask 表示选取方案，mask = 0 表示什么都不选，不合法，故从 1 开始
  for (int mask = 1; mask < (1 << n); ++mask)
  {
    long long prod = 1; // 酸度：乘积
    long long sum = 0;  // 苦度：求和

    for (int i = 0; i < n; ++i)
    {
      if (mask >> i & 1)
      {
        prod *= s[i];
        sum += b[i];
      }
    }

    ans = min(ans, (int)llabs(prod - sum));
  }

  return ans;
}
