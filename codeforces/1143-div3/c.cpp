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
    vi a(n); for(auto &it : a) cin >> it;
    int claps = 0;
    for(int i =0; i< n; i++){
        if(i < n-1 && abs(a[i] - a[i+1]) > 1){
            cout << -1 << endl;
            return;
        }
        bool l = (i==0) || (a[i] <= a[i-1]);
        bool r = (i==n-1) || (a[i] <= a[i+1]);
        if(l && r){
            claps++;
        }
    }
    cout << claps << endl;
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
