#include <iostream>
#include <cmath>
#include <numeric> 

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long x;
    cin >> x;

    
    for (long long i = sqrt(x); i >= 1; i--) {
        if (x % i == 0) {
            long long a = i;
            long long b = x / i;
            
         
            if (gcd(a, b) == 1) {
                cout << a << " " << b << "\n";
                break;
            }
        }
    }

    return 0;
}