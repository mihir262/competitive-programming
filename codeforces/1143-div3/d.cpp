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
    ll n; cin >> n;
    vll a(n); map<__int128, ll> cnt;
    for(int i = 0; i < n; i++){
        cin >> a[i];
        cnt[a[i]]++;
    }

    ll moves = 0;
    for(auto &[x, num]: cnt){
        if(x == 1 << 30){
            moves += num*(num-1)/2;
        } 
        else if(num > 1) {
            moves += (num-1);
            __int128 xp = x + (x&(-x));
            cnt[xp] += (num-1);
        }
    }
    cout << moves << endl;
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
