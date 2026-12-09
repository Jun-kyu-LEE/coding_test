#include <iostream>
#include<unordered_map>
using namespace std;

int n;
int A[5000];
int B[5000];
int C[5000];
int D[5000];
unordered_map<long long, long long> mp;
unordered_map<long long, long long> mp2;

int main() {
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    for (int i = 0; i < n; i++) {
        cin >> B[i];
        for (int j = 0; j < n; j++) {
            mp[A[j] + B[i]]++;
        }
    }

    for (int i = 0; i < n; i++) {
        cin >> C[i];
    }

    for (int i = 0; i < n; i++) {
        cin >> D[i];
        for (int j = 0; j < n; j++) {
            mp2[C[j] + D[i]]++;
        }
    }
    long long result = 0;
    for (auto p : mp) {
        long long v1 = p.first;
        long long k1 = p.second;
        long long t = -v1;
        result += (k1 * mp2[t]);
    }
    cout << result;
    // Please write your code here.
    //풀어보자
    //언제 합이 0이 될까
    //a+b+c+d가
    return 0;
}
//2개의 경우 //mp에 하나 값을 넣어놓고 반대값이 있는지 없는지 확인하면 되는거야
//5000개 만에 판단 가능
//A와 B 그리고 C와 D에서 가능한 모든 mp수를 count하는거지
//
//그리고 mp[0]의 수를 세면 되는거 아닐까
//
