#include <iostream>
#include<set>
using namespace std;

int n;
int queries[100000];

int main() {
    cin >> n;

    set<int> s;
    s.insert(0);
    set<int>::iterator it;
    int ans = 2e9; // ★ 지금까지 가장 가까운 거리

    for (int i = 0; i < n; i++) {
        cin >> queries[i];
        s.insert(queries[i]);
        it = s.upper_bound(queries[i]);

        if (it != s.end()) ans = min(ans, *it - queries[i]); // 뒤 이웃과 거리
        it--; // x 자기 자신
        it--; // 앞 이웃 (0이 있어서 항상 있음)
        ans = min(ans, queries[i] - *it); // 앞 이웃과 거리

        cout << ans << "\n";
    }

    // Please write your code here.

    return 0;
}
