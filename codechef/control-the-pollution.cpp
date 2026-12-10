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
    int people, bus_smoke, car_smoke;
    cin >> people >> bus_smoke >> car_smoke;

    int smoke_emitted = 0;
    
    int min_smoke = min(bus_smoke, car_smoke * 25);
    smoke_emitted += min_smoke * (people / 100);
    
    int rem_people = people % 100;
    int car = (rem_people + 3) / 4;

    smoke_emitted += min(bus_smoke, car * car_smoke);
    cout << smoke_emitted << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}