#include <iostream>
#include<map>
using namespace std;

int n;
int arr[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    map<int, int> mp;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if (mp.find(arr[i]) == mp.end()) mp[arr[i]] = i + 1;
    }

    for (auto p : mp) {
        cout << p.first << " " << p.second << "\n";
    }
    // Please write your code here.

    return 0;
}
