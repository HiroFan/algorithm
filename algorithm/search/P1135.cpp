#include <iostream>
#include <cstring>
#include <queue>

using namespace std;

int n, a, b;
int k[205];
int dist[205];
queue<int> q;
int main()
{
  cin >> n >> a >> b;
  for (int i = 1; i <= n; i++)
  {
    cin >> k[i];
  }
  memset(dist, -1, sizeof(dist));
  dist[a] = 0;
  q.push(a);
  while (q.empty() == false)
  {
    int top = q.front();
    q.pop();
    if (top == b)
    {
      break;
    }
    int up = top + k[top];
    int down = top - k[top];
    if (up <= n && dist[up] == -1)
    {
      dist[up] = dist[top] + 1;
      q.push(up);
    }
    if (down >= 1 && dist[down] == -1)
    {
      dist[down] = dist[top] + 1;
      q.push(down);
    }
  }
  cout << dist[b] << endl;
  return 0;
}