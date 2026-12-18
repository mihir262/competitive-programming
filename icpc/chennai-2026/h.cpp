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
    int n; cin >> n;
    ll k; cin >> k;
    vll a(n); for(auto &x : a) cin >> x;

    ll mn = *min_element(all(a));
    ll mx = *max_element(all(a));

    if(mn == mx){
        cout << 0 << endl;
        return;
    }

    bool in = false;
    for(int i = 0; i < n; i++){
        if(a[i] > mn && a[i] < mx){
            in = true;
            break;
        }
    }

    if(in){
        cout << (mx-mn) + 2*k << endl;
    } else {
        cout << (mx - mn) + k << endl;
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
