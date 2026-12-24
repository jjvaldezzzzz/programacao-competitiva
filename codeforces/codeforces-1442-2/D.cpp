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
        int n, k; cin >> n >> k;
        string s; cin >> s;

        int il = -1, co = 0, cx = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == 'l') il = i;
        }
        int r = 0;
        int atual = 0;
        for (int i = 1; i < n - 1;i++) {

            int custo = 0;
            if (s[i-1] == 'o') {
                co++;
            }
            else {
                cx++;
            }

            if (s[i] != 'w') custo++;
            if (i >= il) custo++;
            //if (co == 0 && cx >= 1) custo++;

            if (custo > k) continue;

            int x = min(cx, k-custo);
            atual = 2 + co + x;
            if (atual < 3) atual = 0;

            r = max(r,atual);
            dbg(s[i]);
            dbg(custo);
            dbg(atual);

        }
        cout << r << endl;

    }
    return 0;
}
