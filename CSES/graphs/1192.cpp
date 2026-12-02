#include <bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f
#define INFLL 0x3f3f3f3f3f3f3f3f
#define pb push_back
#define pf push_front
#define fi first
#define se second
#define all(x) x.begin(), x.end()
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef unsigned int uint;
typedef vector< int > vi;
typedef pair< int , int > ii;
// (int) 'a' = 97, (int) 'A' = 45


void dfs(int i, int j, int n, int m, vector<vector<char>>& mat) {
    if (i < 0 || j < 0 || i >= n || j >= m) return;
    if (mat[i][j] == '#') return;
    mat[i][j] = '#';
    dfs(i + 1, j, n, m, mat);
    dfs(i, j + 1, n, m, mat);
    dfs(i, j - 1, n, m, mat);
    dfs(i - 1, j, n, m, mat);

}


int main(){
    //ios_base::sync_with_stdio(false);
    //cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector mat(n, vector<char>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> mat[i][j];
        }
    }
    int cont = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {

            if (mat[i][j] == '.') {
                cont++;
                dfs(i, j, n, m, mat);
            }

        }
    }

    cout << cont << endl;



    return 0;
}
