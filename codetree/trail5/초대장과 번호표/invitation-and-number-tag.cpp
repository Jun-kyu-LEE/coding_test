#include <iostream>
#include <vector>
#include<queue>
using namespace std;

int N, G;
vector<vector<int>> group;
vector<int> group_size;
vector<vector<int>> belong;
vector<int> cnt; // cnt[g] = 그룹 g에서 초대받은 사람 수
vector<bool> vis;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> N >> G;

    group_size.resize(G);
    belong.resize(N + 1);
    group.resize(G);
    cnt.assign(G, 0);
    vis.assign(N + 1, false);

    for (int i = 0; i < G; i++) {
        cin >> group_size[i];

        for (int j = 0; j < group_size[i]; j++) {
            int people;
            cin >> people;
            group[i].push_back(people);
            belong[people].push_back(i);
        }
    }
    //순서대로 안되면 어케할꺼야.
    //
    queue<int> q;
    q.push(1);
    vis[1] = true;
    int total = 1;

    while (!q.empty()) {
        auto cur = q.front();
        q.pop();
        for (int nxt : belong[cur]) {
            //nxt-->1번이 속해있는 그룹, 그 사람이 속해있는 그룹
            cnt[nxt]++;

            if (cnt[nxt] == group_size[nxt] - 1) {
                for (int i = 0; i < group_size[nxt]; i++) {
                    if (!vis[group[nxt][i]]) {
                        vis[group[nxt][i]] = true;
                        q.push(group[nxt][i]);
                        total++;
                    }
                }
            }
        }
    }
    cout << total;
    return 0;
}
//한사람은 여러 그룹에 동시에 가능
//멤버구성이 완전히 같은 그룹은 없어
//그룹을 set으로 만들어야겠다.

//확실하게 초대장을 받게 되는 사람의 수
//G개의 그룹
//인원수가 k인 그룹에서 k-1명이 초대장을 받았으면 나머지 도 받아야한다.
