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
    if(n <= 1){
        cout << n << endl;
        return;
    }
    if(n%2==0){
        cout << n/2 << endl;
        return;
    }
    else {
        ll p = n;
        for(ll i=3; i*i <= n; i+=2){
            if(n%i==0){
                p = i;
                break;
            }
        }
        cout << n/p << endl;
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
