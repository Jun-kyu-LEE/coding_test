#include <iostream>

using namespace std;

int n;

const int MOD = 1000000007; // 문제의 나머지 값으로
long long memo[1001]; // main에서 전부 -1로 초기화

long long go(int n) {
    if (n == 0) return 1; // 빈 사각형
    if (n == 1) return 2;
    if (memo[n] != -1) return memo[n];

    long long res = 2 * go(n - 1) + 3 * go(n - 2);
    for (int k = 3; k <= n; k++) // 폭 3 ~ n 덩어리
        res += 2 * go(n - k);

    return memo[n] = res % MOD;
}

int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) memo[i] = -1;
    memo[0] = 1;
    memo[1] = 2;
    memo[2] = 7;

    // Please write your code here.
    go(n);
    cout << memo[n];
    return 0;
}
