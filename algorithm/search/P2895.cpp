#include <iostream>
#include <queue>
#include <cstring>
using namespace std;

const int INF = 0x3f3f3f3f;
const int MAX = 305;
int hurt[MAX][MAX];
int vis[MAX][MAX];

int dx[] = {0, 0, 1, -1, 0};
int dy[] = {1, -1, 0, 0, 0};

struct Node
{
  int x, y, t;
};
int main()
{
  int m;
  cin >> m;
  memset(hurt, 0x3f, sizeof(hurt));
  for (int i = 0; i < m; i++)
  {
    int x, y, t;
    cin >> x >> y >> t;
    for (int d = 0; d < 5; d++)
    {
      int nx = x + dx[d];
      int ny = y + dy[d];
      if (nx >= 0 && ny >= 0)
      {
        hurt[nx][ny] = min(hurt[nx][ny], t);
      }
    }
  }
  queue<Node> q;
  memset(vis, 0, sizeof(vis));
  q.push({0, 0, 0});
  vis[0][0] = 1;
  while (q.empty() == false)
  {
    /* code */
    Node cur = q.front();
    q.pop();
    int x = cur.x;
    int y = cur.y;
    int t = cur.t;
    if (hurt[x][y] == INF)
    {
      cout << t << endl;
      return 0;
    }
    for (int i = 0; i < 5; i++)
    {
      int nx = x + dx[i];
      int ny = y + dy[i];
      if (nx >= 0 && ny >= 0 && vis[nx][ny] == 0 && hurt[nx][ny] > t + 1)
      {
        vis[nx][ny] = 1;
        q.push({nx, ny, t + 1});
      }
    }
  }
  cout << -1 << endl;
  return 0;
}