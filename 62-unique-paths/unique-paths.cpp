class Solution {
public:
static constexpr long long MOD = 998244353;
    static constexpr int MAXN = 200005;
long long fact[MAXN], invFact[MAXN];

long long power(long long base, long long exp) {
    long long res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return res;
}

long long modInverse(long long n) {
    return power(n, MOD - 2);
}
void precompute() {
    fact[0] = 1;
    for (int i = 1; i < MAXN; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    invFact[MAXN - 1] = modInverse(fact[MAXN - 1]);
    for (int i = MAXN - 2; i >= 0; i--) {
        invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
    }
}
    int uniquePaths(int m, int n) {
         long long ans = 1;

        int N = m + n - 2;
        int r = min(m - 1, n - 1);

        for (int i = 1; i <= r; i++) {
            ans = ans * (N - i + 1) / i;
        }

        return (int)ans;
    }
};