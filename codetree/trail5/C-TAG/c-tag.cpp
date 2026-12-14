#include <iostream>
#include<unordered_set>
using namespace std;

int n, m;
string A[500];
string B[500];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> m;

    for (int i = 0; i < n; i++) cin >> A[i];

    for (int i = 0; i < n; i++) cin >> B[i];

    // Please write your code here.
    long long result = 0;
    for (int i = 0; i < m; i++) {

        for (int j = i + 1; j < m; j++) {
            for (int k = j + 1; k < m; k++) {
                unordered_set<string> A_s;
                for (int x = 0; x < n; x++) {
                    string t = "";
                    t += A[x][i];
                    t += A[x][j];
                    t += A[x][k];
                    A_s.insert(t);
                    //cout << t << " ";
                }
                bool flag = false;
                for (int x = 0; x < n; x++) {
                    string t = "";
                    t += B[x][i];
                    t += B[x][j];
                    t += B[x][k];
                    if (A_s.find(t) != A_s.end()) { flag = true; break; }
                }
                if (!flag) result++;
            }
        }
    }
    cout << result;
    return 0;
}
//문자열은 ATGC로 이루어져있어
//길이 M의 문자열 2N개
//N개는 A그룹, 나머지는 B그룹
//특정 위치로 나눌수있어야해
//m크기의 set -->set_a[i] -->idx에 포함된 다른 수들
//만약에 크기가 1이야
//그냥 a,b,c 3중 반복하면 안되나
//
