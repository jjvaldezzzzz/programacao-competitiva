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

    ull n;
    cin >> n;
    vi a = {INF, 0, 6, 28, 96, 252, 550, 1056, 1848};
    ull t;
    for (int i = 1; i<=n; i++){ if (i > 8) {break;} cout << a[i] << endl; }
    ull i = 9;
    ull o = 9;
    ull s = 64*63/2 - 1848;
    while(i<=n) {
        s += 20;
        s += o*8/2;
        t = (i*i*(i*i-1))/2;
        o+=2;
        cout << t-s << endl;
        i++;
    }


    return 0;
    ;
}
