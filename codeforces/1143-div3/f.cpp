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
    vi a(n); for(auto &it: a) cin >> it;
    int cnt = 0, mini = INT_MAX, grps = 0;
    for(int i =0; i<n; i++){
        mini=min(mini, a[i]);
        cnt++;
        if(cnt>=mini){
            grps++;
            mini = INT_MAX;
            cnt = 0;
        }
    }
    cout << grps << endl;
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
