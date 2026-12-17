#include <iostream>
#include <string>
using namespace std;

int main()
{
  string s1 = "hello";
  string s2(" world");
  string s3 = s1 + s2;

  cout << "s3 = " << s3 << endl;
  cout << "长度 size() = " << s3.size() << endl;
  cout << "首字符 s3[0] = " << s3[0] << endl;

  int pos = s3.find("world");
  if (pos != string::npos)
  {
    cout << "\"world\" 下标：" << pos << endl;
  }

  string sub = s3.substr(6, 5);
  cout << "substr(6,5) = " << sub << endl;

  s3.replace(0, 5, "hi");
  cout << "replace之后：" << s3 << endl;

  // erase 示例
  s3.erase(0, 3);
  cout << "erase(0,3)之后：" << s3 << endl;

  return 0;
}
