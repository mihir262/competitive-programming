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
    int ans = INT_MAX;
    for(int i = 0; i < n; i++){
        int a; 
        cin >> a;
        if((a-1) % 3 != 1){
            ans = min(ans, a);
        }
    }
    cout << (ans == INT_MAX ? -1 : ans) << endl;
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
