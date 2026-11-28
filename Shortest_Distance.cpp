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


int main()
{
    // coded_by_@mikail_munshi
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
     
     int n,e;
     cin>>n>>e;
     ll adj_mat[n+1][n+1];
     for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
             if(i==j) adj_mat[i][j] = 0;
            else adj_mat[i][j] = LONG_LONG_MAX;
        }
     }
     while (e--)
     {
        int a,b;
        ll c;
         cin>>a>>b>>c;
        adj_mat[a][b] = min(adj_mat[a][b], c);
     

     }

     // main floyd warshall  3ta loop
    for(int k=1; k<=n; k++){
        for(int i=1;i<=n; i++){
            for(int j =1; j<=n; j++){
            

        if( adj_mat[i][k]!= LONG_LONG_MAX && adj_mat[k][j]!= LONG_LONG_MAX && adj_mat[i][k] + adj_mat[k][j] < adj_mat[i][j])  {
                    adj_mat[i][j] = adj_mat[i][k] + adj_mat[k][j];
                }
            }
        }        
    }

    int q;
    cin>>q;
    while (q--)
    {
        int x,y;
         cin>>x>>y;
        if(adj_mat[x][y] == LONG_LONG_MAX) cout<<-1<<endl;
        else cout<<adj_mat[x][y]<<endl;
    }
     
    return 0;
}