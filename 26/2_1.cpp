#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    string colors = "roygbv";
    long long position = 0;
    char cur = 'r', c;
    while (cin >> c) {
        int step = (colors.find(c) - colors.find(cur) + 6) % 6;
        if (step == 0) step = 6;
        position += step;
        cur = c;
    }
   cout << cur;
    cout << "\n";
    cout << position;
}