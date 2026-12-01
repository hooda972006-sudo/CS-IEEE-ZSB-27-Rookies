#include <iostream>
#include <vector>

using namespace std;

int main() {
    int N;
    cin >> N;

    vector<vector<int>> a(N);

    for (int i = 0; i < N; i++) {
        a[i].resize(i + 1);
        for (int j = 0; j <= i; j++) {
            if (j == 0 || j == i) {
                a[i][j] = 1;
            } else {
                a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
            }
            cout << a[i][j] << (j == i ? "" : " ");
        }
        cout << "\n";
    }

    return 0;
}