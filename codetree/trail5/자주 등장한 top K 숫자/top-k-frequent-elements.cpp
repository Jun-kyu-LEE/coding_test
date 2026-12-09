#include <iostream>
#include <unordered_map>
#include <vector>
#include <algorithm>
using namespace std;

bool cmp(const pair<int, int>& a, const pair<int, int>& b) {
    if (a.second != b.second) return a.second > b.second; // 많이 나온 순
    return a.first > b.first; // 같으면 숫자 큰 순 (문제 조건에 맞게)
}

int main() {
    int n, k;
    cin >> n >> k;

    unordered_map<int, int> mp;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        mp[x]++;
    }

    vector<pair<int, int>> v(mp.begin(), mp.end());
    sort(v.begin(), v.end(), cmp);

    for (int i = 0; i < k; i++) cout << v[i].first << " ";
    return 0;
}
