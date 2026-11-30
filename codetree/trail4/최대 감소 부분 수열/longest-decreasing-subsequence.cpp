#include <iostream>

using namespace std;

const int MAX_N = 1000;

int N;
int M[MAX_N];
int dp[1001];
int memo[1001][1001];

int go(int idx, int prev) {
    if (idx == N) return 0;
    if (memo[idx][prev] != -1) return memo[idx][prev];

    int temp = go(idx + 1, prev); //선택하지않았을때
    if (prev == N || M[idx] < M[prev]) {
        temp = max(temp, go(idx + 1, idx) + 1);
    }
    memo[idx][prev] = temp;
    return memo[idx][prev];

}

int main() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> M[i];
    }

    for (int i = 0; i < N; i++) {
        dp[i] = 1;
        for (int j = 0; j < i; j++) {
            if (M[i] < M[j]) dp[i] = max(dp[i], dp[j] + 1);
        }
    }

    for (int i = 0; i <= N; i++)
        for (int j = 0; j <= N; j++) memo[i][j] = -1;
    cout << go(0, N);
    // Please write your code here.
    int result = -1;
    for (int i = 0; i < N; i++) result = max(result, dp[i]);
    //cout << result;
    return 0;
}
//가장 긴 감소 부분 수열의 길이
//dp[i]--> i번째 idx일때 가장 긴 감소 부분 수열의 길이
