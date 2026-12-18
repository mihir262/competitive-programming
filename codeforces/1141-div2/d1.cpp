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
    ll n, m; cin >> n >> m;
    ll s = 0;
    for(int i = 0; i < n; i++){
        ll a; cin >> a;
        s = (s+a)%m;
    }

    ll g = gcd(n-1, m);
    ll d = n*(m-1) - ((-n-s)%g + g)%g;
    cout << d << endl;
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
