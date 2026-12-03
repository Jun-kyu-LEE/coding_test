#include <iostream>
#include <string>

using namespace std;

string A, B;
int memo[1001][1001];

int go(int len_A, int len_B) {
    if (len_A == A.size() || len_B == B.size()) return 0;
    if (memo[len_A][len_B] != -1) return memo[len_A][len_B];
    int temp;
    if (A[len_A] == B[len_B]) temp = go(len_A + 1, len_B + 1) + 1;
    else {
        temp = max(go(len_A + 1, len_B), go(len_A, len_B + 1));
    }
    memo[len_A][len_B] = temp;
    return memo[len_A][len_B];
}

int main() {
    cin >> A;
    cin >> B;
    int N = A.size();
    int M = B.size();
    for (int i = 0; i < N; i++)
        for (int j = 0; j < M; j++) memo[i][j] = -1;
    // Please write your code here.
    go(0, 0);
    string result = "";
    int i = 0, j = 0;
    while (i < N && j < M) {
        if (A[i] == B[j]) { 
            result += A[i];
            i++; j++;
        }
        else if (go(i + 1, j) >= go(i, j + 1)) { 
            i++;
        }
        else {
            j++;
        }
    }
    cout << result;
    return 0;
}
//부분 문장열로 하는 문자열중 가장 짧은 문자열중
//최단 공통 supersequence
