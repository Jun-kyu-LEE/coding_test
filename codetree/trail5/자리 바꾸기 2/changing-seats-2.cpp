#include <iostream>
#include<unordered_set>
using namespace std;

int N, K;
int a[100000], b[100000];
int arr[100001];
unordered_set<int> s[100001];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> N >> K;
    for (int i = 1; i <= N; i++) { s[i].insert(i); arr[i] = i; }

    for (int t = 0; t < 3; t++) {
        for (int i = 0; i < K; i++) {
            cin >> a[i] >> b[i];
            int t_a = arr[a[i]]; //idx에 있는 사람
            int t_b = arr[b[i]]; //해당 위치에 있는 사람이지
            arr[b[i]] = t_a;
            arr[a[i]] = t_b;
            s[t_a].insert(b[i]);
            s[t_b].insert(a[i]);
        }
    }
    // Please write your code here.

    for (int i = 1; i <= N; i++) {
        cout << s[i].size() << "\n";
    }
    return 0;
}

//i분에 ai번 사람과 bi번째 사람이 자리를 바군다
//K번 3번방복한다
//unordered_set<int> -->뭘 저장해야해 사람의 idx,바뀐 위치,바뀐 횟수
//바뀐 위치를 set으로 저장해야하잖아
//더 못줄이나

//s[i] -->i번째사람이 간 위치;
//s[i]-->i번째 자리에 온 사람의 idx 이렇게 가자
//그냥 사람 위치대로 표현을 해놓자
