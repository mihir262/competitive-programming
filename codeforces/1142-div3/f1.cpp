#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef long double ld;

using vi = vector<int>;
using vll = vector<ll>;
using pi = pair<int, int>;
using pll = pair<ll, ll>;

#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()

void solve() {
    int n; 
    cin >> n;
    vector<pll> xh(n);
    for (auto &it : xh) cin >> it.first >> it.second;
    ll mn = xh[n - 1].first + xh[n - 1].second;
    for (int i = n - 2; i >= 0; i--) {
        if (mn <= xh[i].first + xh[i].second + 1) {
            mn = min(mn, xh[i].first + xh[i].second);
        }
    }
    if (mn <= xh[0].first + xh[0].second + 1) {
        cout << max(0LL, (xh[n - 1].first + xh[n - 1].second) - (xh[0].first + xh[0].second)) << endl;
    } else {
        cout << -1 << endl;
    }
}


int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t; cin >> t;
	while(t--){
        solve();		
	}
	return 0;
}
