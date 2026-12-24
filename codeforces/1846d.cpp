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
    ld n, d, h; cin >> n >> d >> h;
    vi y(n); for(auto &it : y) cin >> it;
    ld ans = d*h/2.0L;
    for(int i = 0; i < n-1; i++){
        if(y[i+1] - y[i] >= h) ans += d*h/2.0L;
        else {
            ld dtop = (ll)d*(y[i] - y[i+1] + h)/h;
            ld traph = y[i+1]-y[i];
            ans += (d+dtop)/2.0L * traph;
        }
    }
    cout << fixed << setprecision(6) << ans << endl;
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
