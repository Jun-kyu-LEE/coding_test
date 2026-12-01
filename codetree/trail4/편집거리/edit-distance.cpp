#include <iostream>
#include <string>

using namespace std;

string A, B;
int n, m;
int memo[1001][1001];
int go(int i, int j) {
    if (i == n) return m - j; // A를 다 씀 → 남은 B 글자 전부 삽입
    if (j == m) return n - i; // B를 다 맞춤 → 남은 A 글자 전부 삭제
    if (memo[i][j] != -1) return memo[i][j];
    int temp;
    if (A[i] == B[j]) temp = go(i + 1, j + 1);
    else {
        temp = min(go(i, j + 1) + 1, go(i + 1, j) + 1);
        temp = min(temp, go(i + 1, j + 1) + 1);
    }
    memo[i][j] = temp;
    return memo[i][j];
}

int main() {
    cin >> A;
    cin >> B;
    n = A.size();
    m = B.size();
    // Please write your code here.
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++) memo[i][j] = -1;
    cout << go(0, 0);
    return 0;
}
//삽입,삭제,문자 바꾸기
//다른게 몇개인지 찾는게
//SABSBA
//ABABSA

//S AB S  BA
//  AB  A BSA
//! AB  - A BS ! A
//
