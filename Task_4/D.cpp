#include <iostream>

using namespace std;

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long temp = b;
        b = a%b;
        a = temp;
    }
    return a;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long x;
    if (cin >> x) {
        long long ans = 1;
        for(long long i = 1; i * i <= x; ++i){
            if (x % i == 0 && gcd(i, x / i) == 1){
                ans=i;
            }
        }

        cout << ans << ' ' << x / ans << '\n';
    }

    return 0;
}