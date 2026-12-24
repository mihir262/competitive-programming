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
    int n, m; cin >> n >> m;
    vector<string> s(n); for(auto &it: s) cin >> it;
    sort(all(s));

    for(int i = 0; i < n-1; i++){
        for(int j = 0; j < m; j++){
            if(s[i+1][j] == '#' && s[i][j] == '.'){
                cout << "no" << endl;
                return;
            }
        }
    }
    cout << "yes" << endl;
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
