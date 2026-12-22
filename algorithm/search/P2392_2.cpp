#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

long long int calc(vector<int> &a)
{
  int len = a.size();
  long long int sum = 0;
  long long int ans = 0x3f3f3f3f;
  for (int i = 0; i < len; i++)
  {
    sum += a[i];
  }
  for (int mask = 0; mask < (1 << len); mask++)
  {
    long long int s = 0;
    for (int i = 0; i < len; i++)
    {
      if (mask & (1 << i))
      {
        s += a[i];
      }
    }
    ans = min(ans, max(s, sum - s));
  }
  return ans;
}
int main()
{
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

  long long int total = calc(a) + calc(b) + calc(c) + calc(d);
  cout << total << endl;
  return 0;
}