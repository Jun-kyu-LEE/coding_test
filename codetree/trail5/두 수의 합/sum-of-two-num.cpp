#include <iostream>
#include<unordered_map>
using namespace std;

int n, k;
int arr[100000];

int main() {
    cin >> n >> k;
    // unordered_map<int, int> mp;
    unordered_map<int, int> mp2;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        //mp[arr[i]] = k - arr[i]; //i에서는 k-arr[i]를 key로 가지고있는애들 찾으면 되는거잖아
        mp2[arr[i]]++;
    }
    long long result = 0;
    for (int i = 0; i < n; i++) {
        result += mp2[k - arr[i]];
        if (k - arr[i] == arr[i]) result--;
    }
    cout << result / 2;
    // Please write your code here.

    return 0;
}
