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
   string s; cin >> s;
   bool a[26] = {};
   string t;

   for(char c: s){
       int i = c - 'a';
       if(!a[i]){
           a[i] = true;
           t.push_back(c);
       }
   }
   
   cout << t << endl;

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
