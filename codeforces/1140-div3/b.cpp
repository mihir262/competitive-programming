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
    vi pos(n+1);
    for(int i = 1; i <= n; i++){
        int p; cin >> p;
        pos[p] = i;
    }

    ll ans = 0;
    int cur = 1;
    for(int v= n; v >= 1; v--){
        ans += llabs(pos[v] - cur);
        cur = pos[v];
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
