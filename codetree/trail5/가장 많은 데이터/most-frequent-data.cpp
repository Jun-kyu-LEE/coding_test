#include <iostream>
#include <string>
#include<unordered_map>
using namespace std;

int n;
string words[100000];
unordered_map<string, int> mp;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int max_value = -1;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> words[i];
        mp[words[i]]++;
        if (max_value < mp[words[i]]) max_value = mp[words[i]];
    }

    cout << max_value;
    // Please write your code here.

    return 0;
}
