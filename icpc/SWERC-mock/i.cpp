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
    vector<pll> p(n);
    for(int i = 0; i < n; i++){
        cin >> p[i].first >> p[i].second;
    }

    vector<pll> bars;
    for(int i = 0; i < n; i++){
        pll cur = p[i];
        pll next = p[(i+1)%n];
        if(cur.second == next.second && cur.first > next.first){
            bars.push_back({next.first, cur.second});
        }
    }

    sort(all(bars));

    int h = 0;
    for(int i = 0; i < bars.size(); i++){
        bool l = (i==0) || (bars[i].second > bars[i-1].second);
        bool r = (i+1==bars.size()) || (bars[i].second > bars[i+1].second);
        if(l && r){
            h++;
        }
    }

    cout << h << endl;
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
