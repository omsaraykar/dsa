#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using pii = pair<int, int>;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define pb push_back
#define rep(i, a, b) for (int i = (a); i < (b); i++)
#define has(b, a) ((b).find(a) != string::npos)
#define maxpq(t) priority_queue<t>
#define minpq(t) priority_queue<t, vector<t>, greater<t>>
#define pii pair<int,int>

const int MOD = 1e9 + 7;
const ll INF = 1e18;

void solve() {
    vector<int> arr(3);
    for (int i = 0; i < 3; i++) cin >> arr[i];

    int colors = 0;
    colors = (arr[0] > 0) + (arr[1] > 0) + (arr[2] > 0);
    
    sort(arr.begin(), arr.end());
    
    if (arr[2] > 1 && arr[1] > 1) {
        colors++;
        arr[2]--;
        arr[1]--;
    }
    if (arr[2] > 1 && arr[0] > 1) {
        colors++;
        arr[2]--;
        arr[0]--;
    }

    if (arr[1] > 1 && arr[0] > 1) {
        colors++;
        arr[1]--;
        arr[0]--;
    }

    cout << colors << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}