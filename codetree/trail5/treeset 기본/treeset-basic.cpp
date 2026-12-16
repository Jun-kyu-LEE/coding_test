#include <iostream>
#include<set>
using namespace std;

int n;
string command[100000];
int x[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    set<int> s;
    for (int i = 0; i < n; i++) {
        cin >> command[i];
        if (command[i] == "add") {
            cin >> x[i];
            s.insert(x[i]);
        }
        if (command[i] == "remove") {
            cin >> x[i];
            s.erase(x[i]);
        }
        if (command[i] == "find") {
            cin >> x[i];
            if (s.find(x[i]) != s.end()) cout << "true\n";
            else cout << "false\n";
        }
        if (command[i] == "lower_bound") {
            cin >> x[i];
            if (s.lower_bound(x[i]) != s.end()) {
                cout << *s.lower_bound(x[i]) << "\n";
            } else cout << "None\n";
        } if (command[i] == "upper_bound") {
            cin >> x[i];
            if (s.upper_bound(x[i]) != s.end()) {
                cout << *s.upper_bound(x[i]) << "\n";
            }
            else cout << "None\n";
        }
        if (command[i] == "largest") {
            if (s.size() == 0) cout << "None\n";
            else cout << *s.rbegin() << "\n";
        }
        if (command[i] == "smallest") {
            if (s.size() == 0) cout << "None\n";
            else cout << *s.begin() << "\n";
        }
    }

    // Please write your code here.

    return 0;
}
//s.begin()
//s.rbegin()
