#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    vector<char> inputs;
    char c;
    while (cin >> c) {
        inputs.push_back(c);
    }
    sort(inputs.begin(), inputs.end());
    map<char, int> counts;
    for (char c : inputs) {
        counts[c]++;
    }
    int distance = 0;
    distance += counts['r']*6;
    distance += 5*5;
    distance += (counts['v']-1)*6;
    distance += (counts['b']-1)*6;
    distance += (counts['g']-1)*6;
    distance += (counts['y']-1)*6;
    distance += (counts['o']-1)*6;
    cout << distance;
}