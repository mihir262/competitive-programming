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
    string s; 
    cin >> s;
    if(s.back() == 'L'){
        cout << -1 << endl;
        return;
    }
    reverse(all(s));
    ll n = 1;
    for(char c : s){
        if(c == 'S') n = 2*n + 1;
        else n = n+1;
    }
    cout << n << endl;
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
