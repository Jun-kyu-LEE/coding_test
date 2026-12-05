#include <iostream>
#include<vector>
using namespace std;

int n, m;
int a[1000];
int b[1000];

int memo[1001][1001];

int go(int i, int j) { //i,j에서 만들수있는 공통 수열
    if (i == n || j == m) return 0;

    if (memo[i][j] != -1) return memo[i][j];
    int temp;
    if (a[i] == b[j]) { temp = go(i + 1, j + 1) + 1; }
    else {
        temp = max(go(i + 1, j), go(i, j + 1));
    }
    memo[i][j] = temp;
    return memo[i][j];
}

int main() {
    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }
    for (int x = 0; x <= n; x++)
        for (int y = 0; y <= m; y++) memo[x][y] = -1;
    // Please write your code here.
    int L = go(0, 0);
    vector<int> v;
    int i = 0, j = 0;
    while (L > 0) {
        int best = 1001;
        int bi, bj;
        for (int x = i; x < n; x++) {
            if (best < a[x]) continue;
            for (int y = j; y < m; y++) {
                if (a[x] == b[y]) {
                    if (1 + go(x + 1, y + 1) == L) {
                        best = a[x];
                        bi = x;
                        bj = y;
                    }
                    break;
                }
            }
        }
        i = bi + 1;
        j = bj + 1;
        v.push_back(best);
        L--;
    }
    for (int s = 0; s < v.size(); s++) cout << v[s] << " ";
    return 0;
}
//사전순으로 가장 앞선 최장 공통 부분 수열 찾기
//
