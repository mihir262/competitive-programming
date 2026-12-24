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
    ll n, m, k; cin >> n >> m >> k;
    cout << (k - 1) / (2 * m) + 1 << " " << ((k - 1) % (2 * m)) / 2 + 1 << " " << (k % 2 ? 'L' : 'R') << endl; 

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
