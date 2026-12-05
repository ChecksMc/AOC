#include <bits/stdc++.h>
using namespace std;

using ll = long long;

vector<pair<string, vector<int>>> operands;
unordered_set<ll> reachable;

ll append(ll num, ll val)
{
    return stoll(to_string(num) + to_string(val));
}

ll mul(ll num, ll val)
{
    return num * val;
}

ll divide(ll num, ll val)
{
    return num / val;
}

ll replace_digits(ll num, ll a, ll b)
{
    string nums = to_string(num);

    for (char &c : nums)
    {
        if (c == a + '0')
            c = b + '0';
    }

    return stoll(nums);
}

ll to_oct(ll num)
{
    stringstream ss;
    ss << oct << num;
    return stoll(ss.str());
}

ll bksp(ll num)
{
    return num / 10;
}

void dfs(ll num)
{
    if (num > 9999 || reachable.contains(num))
        return;

    reachable.insert(num);

    for (const auto &[op, args] : operands)
    {
        ll next = num;

        if (op == "append")
            next = append(num, args[0]);
        else if (op == "mul")
            next = mul(num, args[0]);
        else if (op == "div")
            next = divide(num, args[0]);
        else if (op == "replace")
            next = replace_digits(num, args[0], args[1]);
        else if (op == "oct")
            next = to_oct(num);
        else if (op == "bksp")
            next = bksp(num);

        dfs(next);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;

    while (cin >> s)
    {
        s = s.substr(1, s.size() - 2);

        if (s == "oct" || s == "bksp")
        {
            operands.push_back({s, {}});
        }
        else if (s[0] == '*')
        {
            operands.push_back({"mul", {stoi(s.substr(1))}});
        }
        else if (s[0] == '/')
        {
            operands.push_back({"div", {stoi(s.substr(1))}});
        }
        else if (s.find("->") != string::npos)
        {
            int pos = s.find("->");

            operands.push_back({"replace",
                                {stoi(s.substr(0, pos)),
                                 stoi(s.substr(pos + 2))}});
        }
        else
        {
            operands.push_back({"append", {stoi(s)}});
        }
    }

    dfs(0);

    ll ans = 0;

    for (ll num : reachable)
        ans += num;

    cout << ans << '\n';

    return 0;
}