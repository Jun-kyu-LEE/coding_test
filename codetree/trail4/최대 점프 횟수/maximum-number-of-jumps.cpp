#include <iostream>

using namespace std;

int n;
int arr[1000];
int memo[1001];

int go(int idx) {
    if (memo[idx] != -1) return memo[idx];
    int temp = 0; 
    for (int a = 1; a <= arr[idx]; a++) {
        if (idx + a >= n) break; 
        temp = max(temp, go(idx + a) + 1); 
    }
    return memo[idx] = temp;
}

int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        memo[i] = -1;
    }
    memo[n] = -1;
    // Please write your code here.
    cout << go(0);
    return 0;
}

//첫번째 위치로부터 며번 점프를 할수있는지
//i번 위치에 도착할수있는 위치로부터
//j-i<=A[i]

//0 1 2 3 4
//j<=A[i]+i //i에서 A[i]만큼 갈수있어 그 이야기인거지
