#include <iostream>
#include <vector>
#include <string>
#include <cmath>

using namespace std;

int main() {
    int h, w;
    cin >> h >> w;

    vector<pair<int, int>> pieces;

    for (int i = 0; i < h; ++i) {
        string row;
        cin >> row;
        for (int j = 0; j < w; ++j) {
            if (row[j] == 'o') {
                pieces.push_back({i, j});
            }
        }
    }

    int moves = abs(pieces[0].first - pieces[1].first) + abs(pieces[0].second - pieces[1].second);
    cout << moves << "\n";

    return 0;
}