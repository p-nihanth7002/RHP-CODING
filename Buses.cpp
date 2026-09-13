#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <cmath>
#include <queue>
#include <stack>
#include <map>
#include <set>
#include <unordered_map>
#include <iomanip>
using LL = long long;
using namespace std;
struct bus{
    LL lt,rt;
    double time;
    friend bool operator<(const bus &a, const bus &b){
    if(a.lt!=b.lt){
        return a.lt<b.lt;
    }
        return a.time<b.time;
    }
}buses[200000];
void solve() {
LL B,P,L,bspeed,pspeed;cin>>B>>P>>L>>bspeed>>pspeed;
for(int i=0;i<B;i++){
    cin>>buses[i].lt>>buses[i].rt;
    buses[i].time=(double)(buses[i].rt-buses[i].lt)/(double)bspeed+((double)L-buses[i].rt)/(double)pspeed;
}
sort(buses,buses+B);
for(int i=0;i<B-1;i++){
    buses[i+1].time=min(buses[i+1].time,buses[i].time);
}
double ans;
for(int ctr=1;ctr<=P;ctr++){
    int pos;
  cin>>pos;
  ans=(double)(L-pos)/(double)pspeed;
  int bl=0,br=B;
  bool found=false;
  while(bl<br){
    int mid=(bl+br)/2;
    if(buses[mid].lt<=pos){
        found=true;
        if(bl==mid)break;
        bl=mid;
    }
    else{
        br=mid;
    }
  }
  if(found){
    ans=min(ans,buses[bl].time);
  }
    cout<<fixed<<setprecision(11)<<ans<<endl;
}
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout<<setprecision(11)<<endl;
    solve();
    return 0;
}