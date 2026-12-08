#include <iostream>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    while (n--) {
        int x;
        cin >> x;

        int divisors = 0;
        for (int i = 1; i * i <= x; i++) {
            if (x % i == 0) {
                if (i * i == x) {
                    divisors += 1;
                } else {
                    divisors += 2;
                }
            }
        }
        cout << divisors << "\n";
    }

    return 0;
}