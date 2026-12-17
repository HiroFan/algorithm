#include <iostream>
using namespace std;
int n;
const int N = 20;
int path[N]; // path[row] = col，row从1~6
bool col[N], dg[2 * N], udg[2 * N];

int cnt = 0;

void dfs(int row)
{
  if (row > n)
  {
    cnt++;
    if (cnt <= 3)
    {
      for (int i = 1; i <= n; i++)
      {
        cout << path[i];
        if (i < n)
          cout << " ";
      }
      cout << endl;
    }
    return;
  }
  // 列从小到大枚举，保证字典序
  for (int c = 1; c <= n; c++)
  {
    if (!col[c] && !dg[row - c + n] && !udg[row + c])
    {
      col[c] = true;
      dg[row - c + n] = true;
      udg[row + c] = true;
      path[row] = c;
      dfs(row + 1);
      col[c] = false;
      dg[row - c + n] = false;
      udg[row + c] = false;
    }
  }
}
int main()
{
  cin >> n;
  dfs(1);
  cout << cnt << endl;
  return 0;
}