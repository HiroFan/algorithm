#include <iostream>
#include <unordered_map>
using namespace std;

int n, c;
unordered_map<long long, long long> cnt;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  cin >> n >> c;
  for (int i = 0; i < n; i++)
  {
    long long a;
    cin >> a;
    cnt[a]++;
  }
  long long res = 0;
  for (auto &p : cnt)
  {
    long long b = p.first;
    long long numB = p.second;
    long long target = b + c;
    if (cnt.count(target))
    {
      res += numB * cnt[target];
    }
  }
  cout << res << endl;
  return 0;
}
