#include <iostream>
#include <string>
#include<unordered_map>

using namespace std;

int n;
string cmd[100000];
int k[100000];
int v[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    unordered_map<int, int> mp;
    for (int i = 0; i < n; i++) {
        cin >> cmd[i];
        cin >> k[i];
        if (cmd[i] == "add") {
            cin >> v[i];
            mp[k[i]] = v[i];
        }
        if (cmd[i] == "remove") {
            mp.erase(k[i]);
        }
        if (cmd[i] == "find") {
            if (mp.find(k[i]) == mp.end()) cout << "None\n";
            else cout << mp.find(k[i])->second << "\n";
        }
    }

    // Please write your code here.

    return 0;
}
