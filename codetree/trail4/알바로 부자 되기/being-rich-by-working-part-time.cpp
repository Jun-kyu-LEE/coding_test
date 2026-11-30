#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;

int n;
//int s[1000], e[1000], p[1000];
vector<pair<pair<int, int>, int>> v;
int memo[1001][1001];

int go(int idx, int prev) { //idx가 선택되었을때 더 뽑을수있는 선분
    if (idx == n) return 0;
    if (memo[idx][prev] != -1) return memo[idx][prev];
    int temp = go(idx + 1, prev); //선택 x

    //
    if (prev == n) {
        temp = max(temp, go(idx + 1, idx) + v[idx].second);
    }
    else {
        int end = v[prev].first.second;
        int st = v[idx].first.first; //언제 선택할수있어? -->prev의 끝보다 idx의 st가 클때
        if (st > end) temp = max(temp, go(idx + 1, idx) + v[idx].second);
    }
    memo[idx][prev] = temp;
    return memo[idx][prev];
}

int main() {

    cin >> n;
    v.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i].first.first >> v[i].first.second >> v[i].second;
        for (int j = 0; j <= n; j++) memo[i][j] = -1;
    }
    //s[i] -->i번째 알바 시작 e[i]-->i번째 알바 끝, p[i]-->i번째 알바하면서 얻을수있는 금액
    // Please write your code here.
    sort(v.begin(), v.end());
    cout << go(0, n);
    return 0;
}
