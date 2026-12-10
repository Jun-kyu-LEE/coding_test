#include <iostream>
#include<unordered_map>
using namespace std;

int n;
int x[100000], y[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    unordered_map<int, int> mp;
    for (int i = 0; i < n; i++) {
        cin >> x[i] >> y[i];
        mp[x[i]] = 1e9 + 10;
    }

    for (int i = 0; i < n; i++) {
        int temp = mp[x[i]];
        if (temp > y[i]) mp[x[i]] = y[i];
    }
    long long result = 0;
    for (auto p : mp) {
        result += p.second;
    }
    cout << result;
    // Please write your code here.

    return 0;
}
//동일한 x좌표 갖는 점들중 가장 작은 y값을 해라
//그 이후 남아있는 y값의 합을 구해라
