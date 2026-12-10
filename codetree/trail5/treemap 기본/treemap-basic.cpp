#include <iostream>
#include <string>
#include<map>
using namespace std;

int n;
string cmd[100000];
int k[100000];
int v[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    map<int, int> mp;
    for (int i = 0; i < n; i++) {
        cin >> cmd[i];
        if (cmd[i] == "add") {
            cin >> k[i] >> v[i];
            mp[k[i]] = v[i];
        } else if (cmd[i] == "remove" || cmd[i] == "find") {
            cin >> k[i];

            if (cmd[i] == "find") {
                if (mp.find(k[i]) != mp.end()) cout << mp[k[i]] << "\n";
                else cout << "None\n";
            }
            if (cmd[i] == "remove") {
                mp.erase(k[i]);
            }
        }
        else {
            if (mp.size() == 0) cout << "None\n";
            else {
                for (auto p : mp) {

                    cout << p.second << " ";
                }
                cout << "\n";
            }
        }
    }

    // Please write your code here.

    return 0;
}
