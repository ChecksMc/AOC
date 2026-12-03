#include <bits/stdc++.h>

using namespace std;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    map<long long, long long> mp;
    long long a;
    while (cin >> a)
    {
        mp[a]++;
    }
    long long min1 = INT_MAX, min2 = INT_MAX, min3 = INT_MAX;
    long long val1, val2, val3;
    for (auto entry : mp)
    {
        if (entry.second < min1)
        {
            min3 = min2;
            val3 = val2;
            min2 = min1;
            val2 = val1;
            min1 = entry.second;
            val1 = entry.first;
        }
        else if (entry.second < min2)
        {
            min3 = min2;
            val3 = val2;
            min2 = entry.second;
            val2 = entry.first;
        }
        else if (entry.second < min3)
        {
            min3 = entry.second;
            val3 = entry.first;
        }
    }
    cout << val1 * val2 * val3 << endl;
}