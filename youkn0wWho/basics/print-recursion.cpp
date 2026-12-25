#include <iostream>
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
// (int) 'a' = 97, (int) 'A' = 45
void solve(int n)
{
    if(n==0) return;
   cout << "I love Recursion" << endl;
   n--;
   solve(n);
} 
int main(){
    //ios_base::sync_with_stdio(false);
    int n; cin >> n;
    solve(n);

    return 0;
}