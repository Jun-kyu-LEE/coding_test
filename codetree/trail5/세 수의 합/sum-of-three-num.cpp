#include <iostream>
#include<unordered_map>
using namespace std;

int n, k;
int arr[5000];
//3개 수를 더했을때 k가 되는 개수

int main() {
    cin >> n >> k;
    unordered_map<int, int> mp;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        mp[arr[i]]++;
    }

    long long result = 0;
    for (int i = 0; i < n; i++) {
        mp[arr[i]]--;
        int t = k - arr[i];

        long long cnt = 0;
        for (int j = i + 1; j < n; j++) {
            auto it = mp.find(t - arr[j]);
            if (it != mp.end()) cnt += it->second;
            if (t - arr[j] == arr[j]) cnt--;
        }
        result += cnt / 2;
    }
    cout << result;
    // Please write your code here.

    return 0;
}
