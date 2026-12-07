
#include <iostream>

using namespace std;

void solve(int n, int src, int des, int spare)
{
  if (n == 1)
  {
    cout << src << " " << des << endl;
    return;
  }

  solve(n - 1, src, spare, des);
  cout << src << " " << des << endl;
  solve(n - 1, spare, des, src);
};

int main()
{
  int n;
  cin >> n;

  solve(n, 1, 3, 2);

  return 0;
}
