/**
 *    author:  tourist
**/
#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  stack<char> st;
  string s;
  cin >> s;
  for (char c : s)
  {
    if (c == ')')
    {
        if (!st.empty() && st.top() == '(')
        {
            cout << "YES";
            return 0;
        }
        if (!st.empty())
        {
            bool ok = 0;
            while (!st.empty() && st.top() != '(')
            {
                char x = st.top();
                if (x == '-' || x == '+' || x == '*' || x == '/')
                {
                    ok = 1;
                }
                st.pop();
            }
            if (!st.empty()) st.pop();
            if (!ok)
            {
                cout << "YES";
                return 0;
            }
        }
    }
    else
    {
        st.push(c);
    }
  }
  cout << "NO";
  return 0;
}