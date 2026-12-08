#include <iostream>

using namespace std;

void solve() {
    long long n;
    cin >> n;

    long long a = 0, b = 0, c = 0;

    
    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            a = i;
            n /= i;
            break;
        }
    }

    
    if (a == 0) {
        cout << "NO\n";
        return;
    }

    
    for (long long i = a + 1; i * i <= n; i++) {
        if (n % i == 0) {
            b = i;
            n /= i;
            break;
        }
    }

    
    c = n;
    if (b != 0 && c > b) {
        cout << "YES\n";
        cout << a << " " << b << " " << c << "\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}