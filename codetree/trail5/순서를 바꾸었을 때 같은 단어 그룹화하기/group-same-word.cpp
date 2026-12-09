#include <iostream>
#include<unordered_map>
#include<algorithm>
#include<vector>
using namespace std;

int n;
string words[1000];
unordered_map<string, int> mp;
vector<string> v;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> words[i];
        sort(words[i].begin(), words[i].end());
        v.push_back(words[i]);
    }
    for (int i = 0; i < n; i++) {
        mp[words[i]]++;
    }
    int result = -1;
    for (auto p : mp) {
        if (p.second > result) result = p.second;
    }
    cout << result;
    // Please write your code here.

    return 0;
}
