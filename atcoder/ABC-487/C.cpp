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

const int MAX = 510;

int n;
vector grid(MAX,vi(MAX));
vector dist(MAX,vi(MAX,-1));

vii mov = {{1,0}, {-1,0}, {0,1}, {0,-1}};

bool val(ii u){
    return (u.s >= 0 && u.s < n && u.f >= 0 && u.f < n && dist[u.f][u.s] == -1);
}

int bfs(ii pri){

    queue<ii> q;
    q.push(pri);
    dist[pri.f][pri.s] = 1;

    while(!q.empty()){
        ii atual = q.front();
        q.pop();
        for(auto p : mov){
            p.f += atual.f, p.s += atual.s;
            if(val(p)){
                if(((p.f + p.s) % 2 == 0)? grid[atual.f][atual.s] < grid[p.f][p.s] : grid[atual.f][atual.s] > grid[p.f][p.s]){
                    q.push(p);
                    dist[p.f][p.s] = dist[atual.f][atual.s] + 1;
                }
            }
        }
    }

    return dist[n-1][n-1];
}

int main(){

    ios::sync_with_stdio(false); cin.tie(nullptr);


    cin >> n;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> grid[i][j];
        }
    }

    int res = bfs({0,0});

    cout << res << "\n";

    return 0;
}