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
    vll a(n); for(auto &it : a) cin >> it;
    int ans = 0;
    for(int i = 0; i < n; i++){
        int l = 0, r = i-1;
        while(l<=r){
            if(a[l] + a[r] == a[i]){
                ans++;
                break;
            }
            (a[l] + a[r] < a[i]) ? l++ : r--;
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
