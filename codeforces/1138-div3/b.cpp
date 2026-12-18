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

void solve(){
    ll n, k, p; cin >> n >> k >> p;
    ll total = 0;
    vll a(n); for(int i = 0; i < n; i++){ cin >> a[i]; total += a[i];}

    sort(all(a));

    vll pref(n+1,0);
    for(int i = 0; i < n; i++){ pref[i+1] = pref[i] + a[i];}

    ll ans = total;
    for(int g= 1; g <= n/k; g++){
        ll fresh = pref[g*k];
        ll joy = total - fresh + g*p;
        ans = max(ans, joy);
    }
    cout << ans << endl;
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
