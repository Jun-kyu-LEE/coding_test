#include <iostream>
#include<set>
using namespace std;

int n, m;
int arr[100000];
int queries[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> m;
    set<int> s;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        s.insert(arr[i]);
    }

    for (int i = 0; i < m; i++) {
        cin >> queries[i];
        if (s.lower_bound(queries[i]) != s.end()) {
            cout << *(s.lower_bound(queries[i])) << "\n";
        }
        else cout << -1 << "\n";
    }

    // Please write your code here.

    return 0;
}
