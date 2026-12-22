#include <bits/stdc++.h>
using namespace std;

#define rep(i,a,b) for(int i = a; i < b; i++)
#define each(e,v) for(auto& e : v)
#define fi first
#define se second
#define pb push_back
#define mp make_pair
#define all(v) (v).begin(),(v).end()
#define sort(v) sort(v.begin(), v.end())
#define sortd(v) sort(v.rbegin(), v.rend())
#define sum(v) accumulate(v.begin(), v.end(), 0LL)
#define exp2(e) (1LL << (e))
#define dbg(a) //cout << #a << " = " << a << "\n"
#define fcomp(a,b) (fabs((a) - (b)) < EPS)

typedef pair<int,int> ii;
typedef long long int ll;
typedef unsigned long long int ull;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;

const int INF = 0x3f3f3f3f;
const int MOD = 1000000007;
const ll LINF = 0x3f3f3f3f3f3f3f3fLL;
const double EPS = 1e-9;


int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);
    int t; cin >> t;
    while (t--){
        ll n, s; cin >> n >> s;
        if ((n+1)*n/2 > s) cout << "-1" << endl;
        else {
            vector<ll> v(n);
            ll mid = s/n;
            dbg(mid);
            ll z = mid - n/2;
            dbg(z);
            for (int i = 0; i < n; i++) {
                v[i] = z;
                z++;
            }
            dbg(sum(v));
            s -= sum(v);
            dbg(s);
            ll i = n-1;
            while (s > 0) {
                v[i] += 1;
                s--;
                if (i == 0) i = n;
                i--;
            }
            for (i = 0; i < n; i++) cout << v[i] << " ";
            cout << endl;


        }

    }
    return 0;
}
