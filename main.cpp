#include <bits/stdc++.h>
using namespace std;

// Problem: Expected days to eat exactly m apples out of n, where each day,
// given k apples remain, we eat uniformly 1..k apples.
// Let E(x) be expected days to reduce remaining apples from x to x-1? Not directly.
// Better: Expected days to eat exactly m apples total equals sum_{i=n-m+1}^{n} 1/i.
// Derivation: Each day we eat a random number between 1..current k. The expected
// number of days to reduce the count from k to k-1 is 1/k (classic coupon-like harmonic step),
// and linearity across k from n down to n-m+1 yields H_n - H_{n-m}.

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, m;
    if (!(cin >> n >> m)) return 0;
    // constraints: 1 <= m <= n <= 20
    // Compute H_n - H_{n-m}
    long double ans = 0.0L;
    for (long long i = n - m + 1; i <= n; ++i) {
        ans += 1.0L / (long double)i;
    }
    cout.setf(std::ios::fixed); cout << setprecision(2) << (double)ans << "\n";
    return 0;
}

