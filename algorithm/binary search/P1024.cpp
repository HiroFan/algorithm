#include <iostream>
#include <iomanip>
using namespace std;

double a, b, c, d;

double f(double x)
{
  return a * x * x * x + b * x * x + c * x + d;
}

int main()
{
  cin >> a >> b >> c >> d;
  double res[3];
  int idx = 0;
  for (int i = -100; i <= 99; ++i)
  {
    double L = i;
    double R = i + 1;
    if (f(L) * f(R) < 0)
    {
      while (R - L > 1e-4)
      {
        double mid = (L + R) / 2;
        if (f(mid) * f(L) < 0)
        {
          R = mid;
        }
        else
        {
          L = mid;
        }
      }

      res[idx++] = (L + R) / 2;
      if (idx == 3)
        break;
    }
    else if (f(L) == 0)
    {
      res[idx++] = L;
      if (idx == 3)
        break;
    }
  }
  if (idx < 3)
  {

    res[2] = 100.00;
  }
  for (int i = 0; i < 3; ++i)
  {
    cout << fixed << setprecision(2) << res[i] << " ";
  }
  return 0;
}