#include <iostream>

using namespace std;

int n, m;
int grid[50][50];
int memo[50][50];
int max_value = -1;

int go(int x, int y) {
    if (memo[x][y] != -1) return memo[x][y];
    int num = grid[x][y];
    if (num == max_value) return 0;
    int temp = 0;
    for (int i = x + 1; i < n; i++) {
        for (int j = y + 1; j < m; j++) {
            if (grid[i][j] > num) temp = max(temp, go(i, j) + 1);
        }
    }
    memo[x][y] = temp;
    return memo[x][y];
}

int main() {
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
            memo[i][j] = -1;
            max_value = max(max_value, grid[i][j]);
        }
    }
    cout << go(0, 0) + 1;
    // Please write your code here.

    return 0;
}
//왼쪽 1,1에서 출발 //이동은 점프를 통해서 가능
//점프한 이후의 칸에 적혀있는 수가 더 커야한다
//점프는 오른쪽 또는 한칸 아래쪽에 있는 위치로 이동가능
