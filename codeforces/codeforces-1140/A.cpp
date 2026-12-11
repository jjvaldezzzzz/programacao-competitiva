#include <bits/stdc++.h>
using namespace std;

#define rep(i,a,b) for(int i = a; i < b; i++)
#define each(e,v) for(auto& e : v)
#define f first
#define s second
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
    int t; cin >> t;
    while (t--){
        int n;
        cin >> n;
        bool flag = true;
        vi v(n);
        for (int i = 0; i < n; i++) cin >> v[i];
        sort(v);
        for (int i = 0; i < n; i++) {
            if (v[i] % 3 != 2) {
                cout << v[i] << endl;
                flag = false;
                break;
            }
        }
        if (flag) cout << "-1" << endl;


    }
    return 0;
    ;
}
