#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define read(v) for(auto &x:v)cin>>x;
#define print(v) for(auto c:v)cout<<c<<" "; cout<<endl;
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define endl "\n"

const int MAXN = 1000005;
int par[MAXN];
int group_size[MAXN];
 
int find(int node) { 

    if(par[node]==-1) return node;

    int leader = find(par[node]);
    par[node] = leader;
    return leader;

}

 void dsu_union(int node1, int node2){
    int leader1 = find(node1);
    int leader2 = find(node2);

    if(group_size[leader1]>= group_size[leader2]){
        par[leader2] = leader1;
         group_size[leader1] += group_size[leader2];
    }
    else{
        par[leader1] = leader2;
         group_size[leader2] += group_size[leader1];
    }


}

int main()
{
    // coded_by_@mikail_munshi
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
     
    memset(par , -1 , sizeof(par));
    for(int i=0; i<MAXN; i++) group_size[i] = 1;

    int n,e;
    cin>>n>>e;
    int cnt = 0;

    while (e--)
    {
        int a,b;
        cin>>a>>b;   

        int leaderA = find(a);
        int leaderB = find(b);

        if(leaderA == leaderB) cnt++;
        else dsu_union(a,b);
    }
    
    cout<<cnt<<endl;
     
    return 0;
}