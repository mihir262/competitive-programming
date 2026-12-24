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
    ll a, d, l, r, k; cin >> a >> d >> l >> r >> k;
    ll p = max(1LL, (l+d-a-1)/d + 1);
    if(k < p){
        cout << a + (k-1)*d << endl;
    } else {
        ll tp = max(a+(p-1)*d, r+1);
        cout << tp + (k-p)*d << endl;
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
