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

void solve() {
int R,C;cin>>R>>C;
vector<vector<char>> grid(R,vector<char>(C));
pair<int,int> st={-1,-1};
for(int r=0;r<R;r++){
    for(int c=0;c<C;c++){
        cin>>grid[r][c];
        if(grid[r][c]=='R') st={r,c};
    }
}
queue<tuple<int,int,int>> q;
q.push({st.first,st.second,0});
vector<vector<bool>> vis(R,vector<bool>(C,false));
vis[st.first][st.second]=true;
const int dir[8][2]={{-1,-1},{-1,0},{-1,1},{0,-1},{0,1},{1,-1},{1,0},{1,1}};
while(!q.empty()){
    auto[r,c,cnt]=q.front();q.pop();
    if(grid[r][c]=='C'){
        cout<<cnt;
        return;
    }
    for(int d=0;d<8;d++){
        int nr=r+dir[d][0];
        int nc=c+dir[d][1];
        if(nr>=0 && nr<R && nc>=0 && nc<C && !vis[nr][nc] && (grid[nr][nc]=='0'||grid[nr][nc]=='C')){
            vis[nr][nc]=true;
            q.push({nr,nc,cnt+1});
        }
    }
}
cout<<-1;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}