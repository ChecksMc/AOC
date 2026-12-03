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
    long long max1 = 0, max2 = 0, max3 = 0;
    long long val1, val2, val3;
    for (auto entry : mp)
    {
        if (entry.second > max1)
        {
            max3 = max2;
            val3 = val2;
            max2 = max1;
            val2 = val1;
            max1 = entry.second;
            val1 = entry.first;
        }
        else if (entry.second > max2)
        {
            max3 = max2;
            val3 = val2;
            max2 = entry.second;
            val2 = entry.first;
        }
        else if (entry.second > max3)
        {
            max3 = entry.second;
            val3 = entry.first;
        }
    }
    cout << val1 * val2 * val3 << endl;
}