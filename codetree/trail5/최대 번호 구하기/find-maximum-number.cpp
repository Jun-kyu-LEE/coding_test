#include <iostream>
#include<set>
using namespace std;

int n, m;
int queries[100000];

int main() {
    cin >> n >> m;
    set<int> s;
    for (int i = 1; i <= m; i++) s.insert(i);

    for (int i = 0; i < n; i++) {
        cin >> queries[i];
        s.erase(queries[i]);
        cout << *s.rbegin() << "\n";
    }
    //1부터 M까지 번호가 적힌거야
    // Please write your code here.

    return 0;
}
