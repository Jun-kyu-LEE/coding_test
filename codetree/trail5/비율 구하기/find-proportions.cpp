#include <iostream>
#include <string>
#include<map>
#include <iomanip>
using namespace std;

int n;
string words[10000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;

    map<string, int> mp;
    for (int i = 0; i < n; i++) {
        cin >> words[i];
        mp[words[i]]++;
    }
    for (auto p : mp) {
        double result = (double)p.second;
        result = (result / n) * 100;
        cout << p.first << " ";
        cout << fixed << setprecision(4) << result << "\n";
    } // Please write your code here.

    return 0;
}
