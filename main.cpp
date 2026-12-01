#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    const long long MOD = 1000000007;

    int countValidStrings(int n, int k) {
        long long ans = (power(26, k) * power(25, n - k)) % MOD;
        return (int)ans;
    }

private:
    long long power(long long a, long long b) {
        long long res = 1;
        a %= MOD;
        while (b) {
            if (b & 1) res = (res * a) % MOD;
            a = (a * a) % MOD;
            b >>= 1;
        }
        return res;
    }
};