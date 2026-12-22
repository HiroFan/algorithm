#include <iostream>
#include <vector>
using namespace std;

// 01背包问题

/**
 * ### 题意

n 件物品，每件重量 w [i]，价值 v [i]，背包容量 V，每件只能拿 0 或 1 次，求最大价值。

### 一维 DP 定义

`dp[j]`：背包容量为 j 时，可以拿到的最大价值
转移方程：

```
dp[j] = max(dp[j], dp[j - w] + v);
```

循环顺序：**外层物品，内层容量倒序（V → w
 倒序的核心：保证本轮更新时，`dp[j-w]` 还是上一个物品的结果，不会重复拿当前物品
 */

void zero_one_knapsack(int n, int V, vector<int> &w, vector<int> &v)
{
  vector<int> dp(V + 1, 0);
  for (int i = 0; i < n; i++)
  {
    for (int j = V; j >= w[i]; j--)
    {
      dp[j] = max(dp[j], dp[j - w[i]] + v[i]);
    }
  }
  cout << dp[V] << endl;
}
/**
### 题目说明
题目：分割等和子集（经典 01 背包子集和变种）
题意：给一堆重量，选出一部分，让这部分总和尽可能接近总和的一半，输出这个最大能凑出来的值。
等价：能不能把数组分成两个和尽量相等的集合。
输入样例：
5
1 2 3 4 5
总和 = 15，half = 7
可以凑出 7（2+5 / 3+4），输出 `7`
*/
#include <iostream>
#include <vector>
using namespace std;

int zero_one_subset()
{
  int n, sum = 0;
  cin >> n;
  vector<int> w(n);
  for (int i = 0; i < n; i++)
  {
    cin >> w[i];
    sum += w[i]; // 累加全部重量总和
  }
  int half = sum / 2; // 目标上限：不超过总和一半
  // dp[j]：重量 j 是否可以凑出来
  vector<bool> dp(half + 1, false);
  dp[0] = true; // 重量0，什么都不选，一定可以凑出来

  for (int x : w) // 遍历每一个物品（01背包，每件最多选一次）
  {
    // 倒序！01背包核心，防止同一个物品反复选
    for (int j = half; j >= x; j--)
    {
      if (dp[j - x])
        dp[j] = true;
    }
  }
  // 从half往下找第一个可以凑出来的重量
  for (int j = half; j >= 0; j--)
  {
    if (dp[j])
    {
      cout << j << endl;
      break;
    }
  }
  return 0;
}
/**
 * ### 核心要点

1. **dp 含义变化**：普通 01 背包存最大价值；这里是布尔：`true=可以凑出这个重量`
2. **循环顺序**：依旧倒序，标准 01 背包；如果写成正序，就变成完全背包（同一个数字无限拿，错）
3. **dp[0]=true** 是初始化关键，不选任何物品，重量为 0
4. 这题经典变形：**如果最后找到 j == half，说明刚好可以平分，直接返回 true**
如果你想要【判断能否严格平分】版本，给你改好：
 */
#include <iostream>
#include <vector>
using namespace std;

int main()
{
  int n, sum = 0;
  cin >> n;
  vector<int> w(n);
  for (int i = 0; i < n; i++)
  {
    cin >> w[i];
    sum += w[i];
  }
  if (sum % 2 != 0)
  { // 总和奇数，一定不可能平分
    cout << "false" << endl;
    return 0;
  }
  int target = sum / 2;
  vector<bool> dp(target + 1, false);
  dp[0] = true;
  for (int x : w)
  {
    for (int j = target; j >= x; j--)
    {
      if (dp[j - x])
        dp[j] = true;
    }
  }
  if (dp[target])
    cout << "true" << endl;
  else
    cout << "false" << endl;
  return 0;
}

int main()
{

  return 0;
}