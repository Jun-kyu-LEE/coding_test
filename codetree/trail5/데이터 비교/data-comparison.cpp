#include <iostream>
#include<unordered_set>
using namespace std;

int n, m;
int arr1[100000];
int arr2[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    unordered_set<int> s1;
    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
        s1.insert(arr1[i]);
    }

    unordered_set<int> s2;
    cin >> m;
    for (int i = 0; i < m; i++) {
        cin >> arr2[i];

        if (s1.find(arr2[i]) != s1.end()) { cout << 1 << " "; }
        else cout << 0 << " ";

    }

    // Please write your code here.

    return 0;
}
