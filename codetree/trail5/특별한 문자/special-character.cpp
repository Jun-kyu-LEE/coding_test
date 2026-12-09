#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

string s;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> s;

    unordered_map<char, int> mp;
    char result = 'X';
    char second;
    for (int i = 0; i < s.size(); i++) {
        mp[s[i]]++;

    }

    for (int i = 0; i < s.size(); i++) {
        if (mp[s[i]] == 1) {
            cout << s[i];
            return 0;
        }
    }
    cout << "None";
}
