#include <iostream>
#include <queue>
#include <cstring>
using namespace std;

const int INF = 0x3f3f3f3f;
const int MAX = 305;
int hurt[MAX][MAX];
int vis[MAX][MAX];
int dx[] = {0, 0, 1, -1};
int dy[] = {1, -1, 0, 0};

struct Node
{
  int x, y, t;
};

int main()
{
  memset(hurt, 0x3f, sizeof(hurt));
  int M;
  cin >> M;
  for (int i = 0; i < M; i++)
  {
    int x, y, t;
    cin >> x >> y >> t;
    // 自己 + 四个相邻
    for (int d = 0; d < 5; d++)
    {
      int nx = x + dx[d];
      int ny = y + dy[d];
      if (nx >= 0 && ny >= 0)
      {
        if (t < hurt[nx][ny])
          hurt[nx][ny] = t;
      }
    }
  }

  queue<Node> q;
  memset(vis, 0, sizeof(vis));
  q.push({0, 0, 0});
  vis[0][0] = 1;

  while (!q.empty())
  {
    Node cur = q.front();
    q.pop();
    int x = cur.x, y = cur.y, t = cur.t;

    // 永远不会被砸，安全点
    if (hurt[x][y] == INF)
    {
      cout << t << endl;
      return 0;
    }

    for (int d = 0; d < 4; d++)
    {
      int nx = x + dx[d];
      int ny = y + dy[d];
      int nt = t + 1;
      if (nx >= 0 && ny >= 0 && !vis[nx][ny] && nt < hurt[nx][ny])
      {
        vis[nx][ny] = 1;
        q.push({nx, ny, nt});
      }
    }
  }
  cout << -1 << endl;
  return 0;
}
