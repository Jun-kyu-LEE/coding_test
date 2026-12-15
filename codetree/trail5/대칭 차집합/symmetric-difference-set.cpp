#include <iostream>
#include<unordered_set>
using namespace std;

int n, m;
int A[200000];
int B[200000];
unordered_set<int> s;
unordered_set<int> s2;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> m;

    for (int i = 0; i < n; i++) { cin >> A[i]; s.insert(A[i]);  }

    for (int i = 0; i < m; i++) { cin >> B[i]; s2.insert(B[i]); s.erase(B[i]); }

    for (int i = 0; i < n; i++) {
        s2.erase(A[i]);
    }
    cout << s.size() + s2.size();
    // Please write your code here.

    return 0;
}
