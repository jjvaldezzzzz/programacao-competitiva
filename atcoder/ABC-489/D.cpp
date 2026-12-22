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
#define dbg(a) cout << #a << " = " << a << "\n"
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

    int n; cin >> n;
    vi cont(n + 1, 0);
    vi v(n + 1);
    set<int> s;
    for (int i = 1; i <= n; i++) cin >> v[i];
    s.insert(v[1]);
    int t;
    for (int i = 2; i <= n; i++) {
        t = s.size();
        s.insert(v[i]);
        if (t == s.size()) {
           // cont[v[i]] = -1;
        }
    }

    for (int i = 1; i <= n; i++) {
        int e = v[i];
        if (cont[e] == -1 || cont[e] == 1) {
            cont[i] = -1;
            continue;
        }
        cont[e] = 1;
    }
    ll r = 0;
    for (int i = 1; i <= n; i++) if (cont[i] == 1) r+= cont[i];

    cout << r << endl;




    return 0;


}
