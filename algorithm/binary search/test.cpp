#include <iostream>
using namespace std;

const int N = 10;
int path[N];       // path[row] = col，row从1~6
bool col[N], dg[2*N], udg[2*N];
int cnt = 0;

void dfs(int row)
{
    if(row > 6)
    {
        cnt++;
        if(cnt <=3)
        {
            for(int i=1;i<=6;i++)
            {
                cout << path[i];
                if(i<6) cout << " ";
            }
            cout << endl;
        }
        return;
    }
    // 列从小到大枚举，保证字典序
    for(int c=1;c<=6;c++)
    {
        if(!col[c] && !dg[row - c + 6] && !udg[row + c])
        {
            col[c] = true;
            dg[row - c + 6] = true;
            udg[row + c] = true;
            path[row] = c;
            dfs(row+1);
            col[c] = false;
            dg[row - c + 6] = false;
            udg[row + c] = false;
        }
    }
}

int main()
{
    dfs(1);
    cout << cnt << endl;
    return 0;
}
