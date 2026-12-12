#include <iostream>
#include <string>
#include<unordered_set>
#include <unordered_map>
using namespace std;

int n;
string command[100000];
int x[100000];

unordered_set<int> s;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> command[i] >> x[i];
        if (command[i] == "find") {
            if (s.find(x[i]) != s.end()) cout << "true\n";
            else cout << "false\n";
        }
        if (command[i] == "add") {
            s.insert(x[i]);
        }
        if (command[i] == "remove") {
            s.erase(x[i]);
        }
    }

    // Please write your code here.

    return 0;
}
