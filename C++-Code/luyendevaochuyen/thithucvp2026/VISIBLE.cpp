#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int n;
    cin >> n;
    for(int a=0;a*4<=n;a++)
	{
        for(int b=0;a*4+b*5<=n;b++)
	    {
            for(int c=0;a*4+b*5+c*6<=n;c++)
	        {
                if(a*4+b*5+c*6==n) cout << a << " " << b << " " << c << endl;
            }
        }
    }
    return 0;
}