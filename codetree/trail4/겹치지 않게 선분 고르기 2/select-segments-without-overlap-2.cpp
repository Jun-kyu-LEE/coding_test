#include <iostream>
#include<algorithm>
#include<vector>
using namespace std;

int n;
int x1[1000];
int x2[1000];
vector<pair<int, int>> v(1001);
int memo[1001][1001];
//go(idx) -->idx선분을 뽑았을때 최대 수?
//아니면 매번 bool 배열을 들고다녀?
//정렬하고 쭉 돌아보기?
//memo[idx][]
int go(int idx, int prev) { //idx가 선택되었을때 더 뽑을수있는 선분
    if (idx == n) return 0;
    if (memo[idx][prev] != -1) return memo[idx][prev];
    int temp = go(idx + 1, prev); //선택 x

    //
    if (prev == n) {
        temp = max(temp, go(idx + 1, idx) + 1);
    }
    else {
        int end = v[prev].second;
        int st = v[idx].first; //언제 선택할수있어? -->prev의 끝보다 idx의 st가 클때
        if (st > end) temp = max(temp, go(idx + 1, idx) + 1);
    }
    memo[idx][prev] = temp;
    return memo[idx][prev];
}

int main() {
    cin >> n;
    v.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i].first >> v[i].second;
        for (int j = 0; j <= n; j++) memo[i][j] = -1;
    }

    sort(v.begin(), v.end());
    // Please write your code here.
    cout << go(0, n);
    return 0;
}
//겹치지않게 가장 많은 수의 선분 고르기
