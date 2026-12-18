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
    int n; ll x; cin >> n >> x;
    vll a(n);
    for(int i = 0; i < n; i++){ cin >> a[i]; }

    ll prev = LLONG_MIN;
    string ans = "";

    for(int i = 0; i < n; i++){
        ll c[3] = {a[i], a[i]+x, a[i]*x};
        sort(c, c+3);

        bool found = false;
        for(int j = 0; j < 3; j++){
            if(c[j] >= prev){
                prev = c[j];
                if (c[j] == a[i]) ans += '-';
                else if (c[j] == a[i] + x) ans += '+';
                else ans += '*';
                found = true;
                break;
            }
        }

        if(!found){
            cout << -1 << endl;
            return;
        }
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
