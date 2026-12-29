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
    string s, t; cin >> s >> t;
    map<char, char> mp;
    for(int i = 0; i < s.size(); i++){
        char a = s[i], b =t[i];
        if((mp.count(a) && mp[a] != b) || (mp.count(b) && mp[b] != a)){
            cout << -1 << endl;
            return;
        }
        mp[a] = b;
        mp[b] = a;
    }
    vector<pair<char, char>> swp;
    for(auto [x,y] : mp){
        if(x<y){
            swp.push_back({x,y});
        }
    }
    cout << swp.size() << endl;
    for(auto [x,y]: swp){
        cout << x << ' ' << y << endl;
    }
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
