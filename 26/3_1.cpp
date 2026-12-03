#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    string c;
    vector<vector<bool>> inputs;
    while (cin >>c ){
        vector<bool> row;
        for (char ch : c) {
            row.push_back(ch == '#');
        }
        inputs.push_back(row);
    }
    int R = inputs.size();
int C = inputs[0].size();
long long count = 0; 
for (int i = 0; i < R; i++) {
    for (int j = 0; j < C; j++) {
        if (!inputs[i][j]) {
            continue;
        }
        for (int k = 1; i+k<R && j+k<C; k++){
            if (inputs[i+k][j+k] && inputs[i+k][j] && inputs[i][j+k]){
                count++;
            }
        }
    }
}
cout << count;}