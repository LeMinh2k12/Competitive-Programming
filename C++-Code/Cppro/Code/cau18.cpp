/**
 *    author:  _LeMinhVoid_VnxD
**/
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  string s;
  getline(cin, s);
  if (s.empty())
  {
    cout << "DU LIEU NHAP KHONG THOA YEU CAU";
    return 0;
  }
  for (char &c : s)
  {
    if (c == '_') c = ' ';
    if (c != ' ' && !islower(c) && !isupper(c))
    {
      cout << "DU LIEU NHAP KHONG THOA YEU CAU";
      return 0;
    }
  }
  vector<string> kq;
  s = ' ' + s;
  for (int i = 1; i < s.size(); i++)
  {
    string x = "";
    if (s[i - 1] == ' ' && s[i] != ' ')
    {
      while (i < s.size() && s[i] != ' ')
      {
        x += s[i];
        i++;
      }
      kq.push_back(x);
      i--;
    }
  }
  for (string &x : kq)
  {
    x[0] = toupper(x[0]);
    for (int i = 1; i < x.size(); i++)
    {
      x[i] = tolower(x[i]);
    }
    cout << x;
  }
  cout << "\nSO TU TRONG CHUOI: " << kq.size();
  return 0;
}
