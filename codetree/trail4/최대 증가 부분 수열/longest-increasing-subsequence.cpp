#include <iostream>

using namespace std;

int N;
int M[1000];
int dp[1001]; //dp[i] -->i번째 수가  최대일때 최장수열
int memo[1001][1001];

int go(int idx, int choice) {
    if (idx == N) return 0;
    if (memo[idx][choice] != -1) return memo[idx][choice];

    int temp = go(idx + 1, choice); //고르지않는경우
    if (choice == N || M[idx] > M[choice]) {
        temp = max(temp, go(idx + 1, idx) + 1);
    }
    memo[idx][choice] = temp;
    return memo[idx][choice];
}

int main() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> M[i];
    }

    // Please write your code   here.
    for (int i = 0; i <= N; i++)
        for (int j = 0; j <= N; j++) memo[i][j] = -1;

    cout << go(0, N);
    return 0;
}
