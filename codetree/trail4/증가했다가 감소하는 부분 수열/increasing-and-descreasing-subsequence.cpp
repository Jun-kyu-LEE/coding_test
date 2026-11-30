#include <iostream>

using namespace std;

int n;
int sequence[1000];
int memo[1001][1001][2];
int go(int idx, int prev, int flag) { //go(idx,prev,flag) flag(증가,감소)일때 앞으로 더 갈수있는 거
    if (idx == n) return 0;
    if (memo[idx][prev][flag] != -1) return memo[idx][prev][flag];
    int temp = go(idx + 1, prev, flag); //선택안하고 넘어가기
    //flag==0일때는 증가
    if (flag == 0) {
        if (prev == n) {
            temp = max(temp, go(idx + 1, idx, flag) + 1);
        }
        else {
            if (sequence[prev] < sequence[idx]) {
                temp = max(temp, go(idx + 1, idx, flag) + 1);
            }
            else {
                if (sequence[prev] > sequence[idx]) {
                    temp = max(temp, go(idx + 1, idx, 1) + 1);
                }
            }
        }
    }
    if (flag == 1) {
        if (prev == n) {
            temp = max(temp, go(idx + 1, idx, flag) + 1);
        }
        else {
            if (sequence[prev] > sequence[idx]) {
                temp = max(temp, go(idx + 1, idx, flag) + 1);
            }
        }
    }
    memo[idx][prev][flag] = temp;
    return memo[idx][prev][flag];
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> sequence[i];
    }
    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= n; j++) {
            memo[i][j][0] = -1;
            memo[i][j][1] = -1;
        }
    // Please write your code here.
    int result = -1;
    result = max(result, go(0, n, 0));
    result = max(result, go(0, n, 1));
    cout << result;
    return 0;
}
//증가 감소 부분 수열의 길이를 구하는 프로그램 구하기

//1. 증가 부분 찾기
//2. 감소 부분 찾기
//3. 합치기 -->시발 어케 합칠껀데
//3차원으로 해봐?
