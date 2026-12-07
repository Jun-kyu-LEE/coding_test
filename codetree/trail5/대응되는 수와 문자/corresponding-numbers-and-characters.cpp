#include <iostream>
#include <string>
#include<unordered_map>
using namespace std;

int n, m;
string words[100001];
string queries[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    unordered_map<string, int> mp;
    unordered_map<int, string> mp2;
    cin >> n >> m;

    for (int i = 1; i <= n; i++) {
        cin >> words[i];
        mp[words[i]] = i;
        mp2[i] = words[i];
    }

    for (int i = 0; i < m; i++) {
        cin >> queries[i];
        if (queries[i][0] > '0' && queries[i][0] <= '9') {
            int t = stoi(queries[i]);
            cout << mp2[t] << "\n";
        }
        else cout << mp[queries[i]] << "\n";
    }

    // Please write your code here.

    return 0;
}
