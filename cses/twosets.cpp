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
    ll tot = n * (n+1)/2;
    
    if(tot % 2 != 0){
        cout << "NO" << endl;
        return;
    }

    cout << "YES" << endl;
    ll target = tot/2;
    vll set1, set2;
    for(ll i = n; i > 0; i--){
        if(target >= i){
            set1.push_back(i);
            target -= i;
        } else {
            set2.push_back(i);
        }
    }

    cout << set1.size() << endl;
    for(int i = 0; i < set1.size(); i++){
        cout << set1[i] << " ";
    }
    cout << endl;
    cout << set2.size() << endl;
    for(int i= 0; i < set2.size(); i++){
        cout << set2[i] << " ";
    }
    cout << endl;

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
