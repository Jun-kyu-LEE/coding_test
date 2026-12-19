#include <iostream>
#include<set>
using namespace std;

int n, k;
int arr[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    set<int> s;
    cin >> n >> k;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        s.insert(arr[i]);
    }
    auto it = s.rbegin();
    for (int i = 0; i < k; i++) {
        cout << *it << " ";
        it++;
    }
    // Please write your code here.

    return 0;
}
