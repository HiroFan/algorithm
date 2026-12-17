#include <iostream>
using namespace std;
int lower_bound(int arr[], int n, int x)
{
  int low = 0, high = n - 1; // [low, high] is the search space
  while (low <= high)
  {
    int mid = low + (high - low) / 2;
    if (arr[mid] < x)
      low = mid + 1; // [mid + 1, high] is the search space
    else
      high = mid - 1; // [low, mid - 1] is the search space
  }
  return low;
}
int lower_bound2(int arr[], int n, int x)
{
  int low = 0, high = n; // [low, high) is the search space
  while (low < high)
  {
    int mid = low + (high - low) / 2;
    if (arr[mid] < x)
      low = mid + 1; // [mid + 1, high) is the search space
    else
      high = mid; // [low, mid) is the search space
  }
  return low; // high
}
int lower_bound3(int arr[], int n, int x)
{
  int low = -1, high = n; // (low, high) is the search space
  while (low + 1 < high)
  {
    int mid = low + (high - low) / 2;
    if (arr[mid] < x)
      low = mid; // (mid, high) is the search space
    else
      high = mid; // [low, mid) is the search space
  }
  return high;
}
int main()
{
  int a;
  cin >> a;
  int arr[a];
  for (int i = 0; i < a; i++)
  {
    cin >> arr[i];
  }
  for (int i = 0; i < a; i++)
  {
    cout << arr[i] << " " << endl;
  }
  return 0;
}