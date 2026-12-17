#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
  vector<int> a = {513, 567, 598, 689};
  int x = 689;
  auto lo = lower_bound(a.begin(), a.end(), x);
  auto up = upper_bound(a.begin(), a.end(), x);
  cout << *lo << endl;            // 567
  cout << *up << endl;            // 598
  cout << lo - a.begin() << endl; // 3
  cout << up - a.begin() << endl; // 4
  return 0;
}
