#include <bits/stdc++.h>
using namespace std;

#define dbg(a) cout << #a << " = " << a << "\n"
#define pb push_back
#define rep(i,a,b) for(int i = a; i < b; i++)

typedef long long ll;
typedef vector<int> vi;

#define dbg(a) cout << #a << " = " << a << "\n"
#define exp2(e) (1LL << (e))
#define all(v) (v).begin(),(v).end()

vi somas;
vi v;

void search(int n){
    for(int b = 0; b < (1 << n); b++){
        int s = 0;
        rep(i,0,n) {
            if(b&(1 << i)) {
                s = (s + v[i]) % 360;
            }
            else {
                s = (s - v[i]) % 360;
            }

        }
        somas.pb(s);
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    v.assign(n, 0);
    rep(i,0,n) cin >> v[i];

    search(n);
    int flag = false;
    //rep(i,0,somas.size()) cout << somas[i] << ' ';
    rep(i,0,somas.size()) if (somas[i] == 0) flag = true;
    if (!flag) {
        cout << "NO" << endl;
    }
    else {
        cout << "YES" << endl;
    }





}
