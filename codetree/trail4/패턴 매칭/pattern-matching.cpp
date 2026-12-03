#include <iostream>

using namespace std;

string s;
string p;
int n, m;

int memo[21][21];

bool go(int i, int j) { //i,j부터 끝까지 매칭이 되는지 안되는지
    if (j == m) {
        return i == n;
    }
    if (memo[i][j] != -1) return memo[i][j];
    bool first = (i < n && (s[i] == p[j] || p[j] == '.'));
    bool temp;
    if (p[j + 1] != '*') temp = first && go(i + 1, j + 1);
    if (p[j + 1] == '*') {
        temp = go(i, j + 2) || (first && go(i + 1, j));
    }
    memo[i][j] = temp;
    return memo[i][j];
}

int main() {
    cin >> s;
    cin >> p;
    n = s.size();
    m = p.size();

    for (int i = 0; i <= n; i++)
        for (int j = 0; j <= m; j++) memo[i][j] = -1;
    // Please write your code here.

    if (go(0, 0)) cout << "true";
    else cout << "false";
    return 0;
}

//P를 통해 S를 만들수있는지 확인;
//언제 넘어갈수있어?
//.이거나 또는 s[i]같을때
//만약에 다르다면
//그리고 그 before가 *일때;
//만약에 끝이났어.. 그러면 어케해야할까
//p[j]를 만날때 확인 -->언제 끝낼지가 중요하지
//p[j]
