#include <bits/stdc++.h>
using namespace std;
#define INF 0x3f3f3f3f
#define INFLL 0x3f3f3f3f3f3f3f3f
#define pb push_back
#define pf push_front
#define fi first
#define se second
#define all(x) x.begin(), x.end()
#define sort(x) sort(all(x)))
#define sortd(x) sort(x.rbegin(), x.rend())
#define sum(x) accumulate(x.begin(), x.end(), 0)
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef unsigned int uint;
typedef vector< ull > vi;
typedef pair< int , int > ii;
// (int) 'a' = 97, (int) 'A' = 45

int main(){
    //ios_base::sync_with_stdio(false);
    //cin.tie(nullptr);

    int n, k;

    string s;
    cin >> n >> k;
    cin >> s;
    int cont = 1;
    vi c(n, -1);
    for(int i = 0;i<n;i++) {
        if(c[i] != -1) continue;
        int j = i;
        while(s[j]=='o'){
            c[j] = cont;
            j+=k;
            if(j>=n || s[j]=='.'){
                cont++;
            }
        }
    }
    int maxi = -1;
    for(int i = 0; i<n ;i++){
        if(c[i] > maxi) maxi = c[i];
    }
    cout << maxi << "\n";

    return 0;
}