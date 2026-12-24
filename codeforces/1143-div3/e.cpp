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

// problem (0,1) is weird to do ts with because case like s, t 1 gives 0,1 but in case of 5,2 for eg it gives 3,4. so it kinda depends on the difference
// if we know if they are swapped or not then this example thing that happens for any number at any time during the query will be distinct cause 0,1,true is diff than 0,1,false
//
//
// ll1, ll2, the bool and the freq of the thing
// map<pair<ll, pair<ll,bool>>, ll>? 
// a : b
// a = {ll1, {ll2, bool}}


void solve(){
   int n; cin >> n;

   ll a = 0, b = 0; bool swapped = false;
   map<pair<ll, pair<ll, bool>>, ll> seen;
   seen[{a,{b,swapped}}] = 1;
   ll ans = 0;

   for(int i = 0; i < n; i++){
        char c; cin >> c;
        if(c == 'T'){
            ll x; cin >> x;
            a+=x; b-=x;
        } else {
            swap(a,b);
            swapped = !swapped;
        }
        ans += seen[{a,{b, swapped}}];
        seen[{a,{b,swapped}}]++;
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
