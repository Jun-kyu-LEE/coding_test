#include <iostream>
#include<set>
using namespace std;

int n;
int arr[100000];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    set<int> s1;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        s1.insert(arr[i]);
    }
    cout << s1.size();

    // Please write your code here.

    return 0;
}
