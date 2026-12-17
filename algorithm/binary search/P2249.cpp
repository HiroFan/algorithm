#include <iostream>
using namespace std;
int num[1000000 + 5];

int main()
{
  int n, m;
  cin >> n >> m;
  for (int i = 1; i <= n; i++)
  {
    cin >> num[i];
  }
  while (m--)
  {
    int x;
    cin >> x;
    int l = 1, r = n;
    while (l < r)
    {
      int mid = (l + r) >> 1;
      if (num[mid] >= x)
        r = mid;
      else
        l = mid + 1;
    }
    if (num[l] == x)
      cout << l << " ";
    else
      cout << -1 << " ";
  }
  return 0;
}