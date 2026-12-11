#include <iostream>
#include <string>
#include<map>
using namespace std;

int n;
string words[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    map<string, int> mp;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> words[i];
        mp[words[i]]++;
    }
    for (auto p : mp) {
        cout << p.first << " " << p.second << "\n";

    }
    // Please write your code here.

    return 0;
}
