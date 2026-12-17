#include <iostream>
#include <vector>
using namespace std;

vector<int> d;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int L, N, M;
  cin >> L >> N >> M;
  d.resize(N);
  for (int i = 0; i < N; i++)
    cin >> d[i];
  int l = 1, r = L;
  int ans = 0;
  while (l <= r)
  {
    int mid = l + (r - l) / 2;
    int remove = 0;
    int last = 0; // 上一个保留石头位置，初始起点0
    for (auto pos : d)
    {
      if (pos - last < mid)
      {
        remove++; // 拆掉这块
      }
      else
      {
        last = pos;
      }
    }
    if (last < L) // 最后一个石头到终点的距离也要考虑
    {
      if (L - last < mid)
      {
        remove++;
      }
    }
    if (remove <= M)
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
