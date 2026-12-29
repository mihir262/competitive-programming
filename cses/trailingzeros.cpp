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

// Legendre formula (new) with prime 5 
// <D-cgives the exponent \(\nu_p(n!)\) (the \(p\)-adic valuation) of the largest power of a prime \(p\) that divides \(n!\):

void solve(){
    ll n; cin >> n;
    ll ans = 0; 
    while(n > 0){
        n /= 5;
        ans += n;
    }
    cout << ans << endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	//int t; cin >> t;
	//while(t--){
        solve();		
	//}
	return 0;
}
