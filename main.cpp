#include <bits/stdc++.h>
using namespace std;

// Expected days to have eaten at least m apples when starting with n apples.
// Let T = n - m be the target remaining apples. Define f(r) as the expected
// additional days to reach remaining <= T given current remaining r.
// Base: f(r) = 0 for r <= T. For r > T:
// On the next day, choose x uniformly in [1..r]. If x >= r - T, we finish in 1 day;
// otherwise we move to state r - x (> T). Thus:
// f(r) = 1 + (1/r) * sum_{i=T+1}^{r-1} f(i).
// We can compute f increasing r using a prefix sum of f.

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n, m;
    if (!(cin >> n >> m)) return 0;

    long long T = n - m;
    vector<long double> f(n + 1, 0.0L);
    vector<long double> pref(n + 1, 0.0L); // pref[i] = sum_{j=0..i} f(j)

    for (long long r = T + 1; r <= n; ++r) {
        long double sum_prev = pref[r - 1] - (T >= 0 ? pref[T] : 0.0L);
        f[r] = 1.0L + sum_prev / (long double)r;
        pref[r] = pref[r - 1] + f[r];
    }

    long double ans = f[n];
    cout.setf(std::ios::fixed);
    cout << setprecision(2) << (double)ans << "\n";
    return 0;
}
