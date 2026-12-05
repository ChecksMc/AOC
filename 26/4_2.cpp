#include <bits/stdc++.h>

using namespace std;


bool solve(const string &s, int len)
{
        int length = s.length();
    vector<char> c (len, '?');
    for (int i = 0; i < length; i++)
    {
        if (s[i]!='?'){
            if(c[i%len]!= '?'){
                if (!(c[i%len] == s[i]))
                {
                    return false;
                }   

            }
            else{
                c[i%len] = s[i];
            }
        }

    }
    return true;

    
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    string s;
    int ans = 0;
    vector<char> empty;
    string ask = "";

    while (cin >> s)
    {
        ask += s;
    }
    int length = ask.length();
    for(int i = 1; i < length; i++)
    {
        if (solve(ask, i)) {cout << i << endl; return 0;}
    }
    cout << length << endl;
    return 0;

}