#include <bits/stdc++.h>

using namespace std;

bool check(const vector<char> &a, const string &s)
{
    if (a.empty())
        return false;

    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] != '?' && s[i] != a[i % a.size()])
            return false;
    }

    return true;
}

string a = "rgyobv";

int brute(string s, vector<char> &cur)
{
    if (check(cur, s))
        return cur.size();

    if (cur.size() >= s.size())
        return INT_MAX;
    int num = INT_MAX;
    for (auto c : a)
    {

        if (s[cur.size()] == c || s[cur.size()] == '?')
        {
            cur.push_back(c);
            num = min(num, brute(s, cur));
            cur.pop_back();
        }
        else
            continue;
        if (check(cur, s))
            break;
    }

    return num;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    string s;
    int ans = 0;
    vector<char> empty;
    while (cin >> s)
    {
        ans += brute(s, empty);
    }
    cout << ans << endl;
}