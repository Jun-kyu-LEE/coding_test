#include <iostream>
#include<set>
using namespace std;

int T;
int k;
char command[100000];
int n[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> T;

    for (int t = 0; t < T; t++) {
        cin >> k;
        set<int> s;
        for (int i = 0; i < k; i++) {
            cin >> command[i] >> n[i];
            if (command[i] == 'I') {
                s.insert(n[i]);
            }
            if (command[i] == 'D') {
                if (s.size() == 0) continue;
                if (n[i] == 1) {
                    s.erase(*s.rbegin());
                }
                else {
                    s.erase(*s.begin());
                }
            }
        }

        // Please write your code here.
        if (s.size() == 0) cout << "EMPTY\n";
        else {
            cout << *s.rbegin() << " " << *s.begin() << "\n";
        }
    }

    return 0;
}
