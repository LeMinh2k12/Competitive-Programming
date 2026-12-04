/**
 *    author:  tourist
**/
#include <bits/stdc++.h>

using namespace std;

int calc(char c)
{
    if (c == 'H') return 1;
    else if (c == 'C') return 12;
    else return 16;
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int tmp = 0,res = 0;
  stack<int> st;
  string s;
  cin >> s;
  for (int i = 0;i < s.size(); i++)
  {
    char c = s[i];
    if (c == '(') 
    {
        st.push(67);
    }
    else if (isupper(c)) 
    {
        st.push(calc(c));
    }
    else if (c == ')')
    {
        tmp = 0;
        while (!st.empty() && st.top() != 67)
        {
            tmp += st.top();
            st.pop();
        }
        if (!st.empty()) st.pop();
        st.push(tmp);
    }
    else if (isdigit(c))
    {
        int v = st.top();
        st.pop();
        st.push(v * (c - '0'));
    }
  }
  while (!st.empty())
  {
    res += st.top();
    st.pop();
  }
  cout << res;
  return 0;
}