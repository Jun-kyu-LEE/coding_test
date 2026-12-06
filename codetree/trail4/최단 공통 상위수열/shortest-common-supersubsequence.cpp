#include <iostream>

using namespace std;

string s;
string t;

int n, m;
int memo[1001][1001];
int go(int i, int j) {
    if (i == n) {
        return m - j;
    }
    if (j == m) {
        return n - i;
    }
    if (memo[i][j] != -1) return memo[i][j];
    int temp = 1e9;
    if (s[i] == t[j]) {
        temp = go(i + 1, j + 1) + 1;
    }
    else {
        temp = min(go(i + 1, j) + 1, go(i, j + 1) + 1);
    }
    memo[i][j] = temp;
    return memo[i][j];
}

int main() {
    cin >> s;
    cin >> t;
    n = s.size();
    m = t.size();
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++) memo[i][j] = -1;
    // Please write your code here.
    cout << go(0, 0);

    return 0;
}
