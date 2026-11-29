#include <iostream>

using namespace std;

int n;
int memo[1001];
const int mod = 10007;

int go(int num) {
    if (memo[num] != -1) return memo[num];

    memo[num] = (go(num - 1) + 2 * go(num - 2)) % mod;
    return memo[num];
}
int main() {
    cin >> n;
    for (int i = 1; i <= n; i++) memo[i] = -1;
    memo[1] = 1;
    memo[2] = 3;
    // Please write your code here.
    go(n);
    cout << memo[n];
    return 0;
}
//1칸 비었을때 채우는거 ->1개
//2칸 비었을때 채울수있는거 -->2개
//3칸비었을때 채우는거
