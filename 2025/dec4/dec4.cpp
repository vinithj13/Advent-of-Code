#include<iostream>
#include<math.h>
#include<string>
#include<cstdlib>
#include<vector>
#include<map>
#include<set>
#include<queue>
#include<algorithm>
#include<stack>
using namespace std;
#define mod 1000000007
#define pii pair<int,int>
void printvect(vector<int> arr){
    for(auto i: arr){
        cout<<i<<" ";
    }
    cout<<"\n";
}
void solution1(){
    int n;
    cin>>n;
    
    vector<vector<char>> grid(n+1,vector<char>(n+1,'?'));
    int dir[9][2]={{-1,-1},{0,-1},{1,-1},{1,0},{1,1},{0,1},{-1,1},{-1,0}};
    auto getCheck =[&](int i,int j){
        int count=0;
        for(auto k:dir){
            int x=i+k[0],y=j+k[1];
            if(x<0 || y<0 || x>=n || y>=n) continue;
            if(grid[x][y]=='@') count++;
        }
        if(count<=4) return 1;
        return 0;
    };
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>grid[i][j];
        }
    }
    long long result=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(grid[i][j]=='@'){
            int k= getCheck(i,j);
            if(k==1){
                result++;
                //cout<<i<<" "<<j<<"\n";
            }
        }
            
        }
    }
    cout<<result<<"\n";
}
 static const int dir[9][2]={{-1,-1},{0,-1},{1,-1},{1,0},{1,1},{0,1},{-1,1},{-1,0}};
int makeResult(vector<vector<char>>& grid,vector<vector<int>>& todo,vector<vector<int>>& comp,int i,int j){
    if(comp[i][j]!=-1){
        return comp[i][j];
    }
    if(todo[i][j]==1)
    return 0;
    int n=grid.size();
    int result=0,count=0;
    todo[i][j]=1;
    for(auto k:dir){
        int x=i+k[0],y=j+k[1];
        if(x<0 || y<0 || x>=n || y>=n) continue;
        if(grid[x][y]=='@'){
            result+= makeResult(grid,todo,comp,x,y);
            count++;
        }
    }
    todo[i][j]=0;
    if(count-result<=4){
        grid[i][j]='.';
        comp[i][j]=1;
    }else{
        comp[i][j]=0;
    }
    return comp[i][j];
}
void solution2(){
     int n;
    cin>>n;
    vector<vector<char>> grid(n+1,vector<char>(n+1,'?'));
    vector<vector<int>> todo(n+1,vector<int>(n+1,-1));
    vector<vector<int>> comp(n+1,vector<int>(n+1,-1));
    auto getCheck =[&](int i,int j){
        int count=0;
        for(auto k:dir){
            int x=i+k[0],y=j+k[1];
            if(x<0 || y<0 || x>=n || y>=n) continue;
            if(grid[x][y]=='@') count++;
        }
        if(count<=4) return 1;
        return 0;
    };
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>grid[i][j];
        }
    }
    long long result=0;
    bool flag=true;
   
    
    while(flag){
        flag=false;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(grid[i][j]=='@'){
            int k= getCheck(i,j);
            if(k==1){
                result++;
                grid[i][j]='.';
                flag=true;
                //cout<<i<<" "<<j<<"\n";
            }
        }
        }
    }
}
    cout<<result<<"\n";
}
int main(){
    int t,flag;
    cin>>t>>flag;
    while(t--){
        if(flag==1)
        solution1();
        else
        solution2();
    }
    return 0;
}