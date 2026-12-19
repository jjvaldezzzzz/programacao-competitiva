#include <bits/stdc++.h>
using namespace std;

#define dbg(a) //cout << #a << " = " << a << "\n"
#define pb push_back
#define rep(i,a,b) for(int i = a; i < b; i++)
#define sum(v) accumulate(v.begin(), v.end(), 0LL)
#define exp2(e) (1LL << (e))

typedef long long ll;
typedef vector<int> vi;

const int INF = 0x3f3f3f3f;
const ll LLINF = 0x3f3f3f3f3f3f3f3fLL;

vector<ll> somas;
vector<ll> v;

void search(ll n){
    for(ll b = 0; b < (1 << n); b++){
        ll s = 0;
        rep(i,0,n) {
            if(b&(1 << i)) {
                s = s + v[i];
            }
        }
        somas.pb(s);
    }
}

int main(){
    ios_base::sync_with_stdio(false);cin.tie(nullptr);

    ll n;
    cin >> n;

    v.assign(n, 0);
    rep(i,0,n) cin >> v[i];

    search(n);
    ll r = sum(v)/2;
    ll mini = LLINF;
    //rep(i,0,somas.size()) cout << somas[i] << " "; cout << endl;
    dbg(r);
    ll ind = 0;
    rep(i,0,somas.size()) {
        if (abs(somas[i] - r) < mini) {
            mini = abs(somas[i] - r);
            ind = i;
        }
    }
    ll resp = abs(sum(v) - somas[ind]);
    resp = abs(resp - somas[ind]);
    cout << resp << endl;
    return 0;

}
