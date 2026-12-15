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

int s() {
    int a = 95 ^ 64;
    cout << a << endl;
    return 0;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr);

    int n; cin >> n;
    while(n--) {
        string s, t;
        cin >> s >> t;
        int j = min(s.size(), t.size());
        int i;
        for (i = 0; i < j; i++) {
            cout << s[i] << t[i];
        }
        if (s.size() > t.size()) {
            for (int k = i; k < s.size(); k++) cout << s[k];
        }
        else for (int k = i; k < t.size(); k++) cout << t[k];
        cout << endl;
    }

    return 0;

}
