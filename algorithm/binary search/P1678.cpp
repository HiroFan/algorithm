#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> a;
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int m, n;
  cin >> m >> n;
  a.resize(m);
  for (int i = 0; i < m; i++)
    cin >> a[i];
  sort(a.begin(), a.end());
  long long sum = 0;
  for (int i = 0; i < n; i++)
  {
    int x;
    cin >> x;
    auto it = lower_bound(a.begin(), a.end(), x);

    int mi = 1e9;
    if (it != a.end())
      mi = abs(*it - x);
    if (it != a.begin())
      mi = min(mi, abs(*(it - 1) - x));
    sum += mi;
  }
  cout << sum << endl;
  return 0;
}