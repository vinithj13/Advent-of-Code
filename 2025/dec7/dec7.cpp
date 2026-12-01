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
#define ull unsigned long long
void printvect(vector<int> arr){
    for(auto i: arr){
        cout<<i<<" ";
    }
    cout<<"\n";
}
void solution1(){
    int n,m;
    cin>>n>>m;
    vector<int>beam(m,0);
    int count=0;
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        for(int j=0;j<s.length();j++){
            if(s[j]=='^'){
                if(beam[j]==1){
                count++;
                beam[j]=0;
                if(j-1>=0)
                beam[j-1]=1;
                if(j+1<s.length())
                beam[j+1]=1;
                }
            }else if(s[j]=='S')
            beam[j]=1;
        }
    }
    cout<<count<<"\n";
}
map<pii,ull> dp;
ull getResult(int i,int j,vector<string> beam){
    int n=beam.size();
    int m=beam[0].size();
    if(i<0 || i>=n ||j<0 || j>=m ) return 0;
    if(i==n-1) return 1;
    if(dp.find({i,j})!=dp.end()) return dp[{i,j}];
    ull result=0;
    if(beam[i][j]=='.' || beam[i][j]=='S'){
        result=getResult(i+1,j,beam);
    }else if(beam[i][j]=='^'){
        result=getResult(i+1,j-1,beam)+getResult(i+1,j+1,beam);
    }
    return dp[{i,j}]=result;
}
void solution2(){
    int n,m;
    cin>>n>>m;
    // vector<vector<int>> beam(n,vector<int>(m,0));
    vector<string> beam(n);
    int si=0,sj=0;
    for(int i=0;i<n;i++){
        cin>>beam[i];
        // for(int j=0;j<s.length();j++){
        //     if(s[j]=='^'){
        //         if(i-1>=0 &&beam[i-1][j]==1){
        //         beam[i][j]=0;
        //         if(j-1>=0)
        //         beam[i][j-1]=1;
        //         if(j+1<s.length())
        //         beam[i][j+1]=1;
        //         }
        //     }else if(s[j]=='S'){
        //         si=i;
        //         sj=j;
        //         beam[i][j]=1;
        //     }else if(i-1>=0 && beam[i][j]!=1) {
        //         beam[i][j]=beam[i-1][j];
        //     }
        // }
    }
    // for(auto i:beam){
    //     for(auto j: i){
    //         cout<<j<<" ";
    //     }
    //     cout<<"\n";
    // }
    sj=beam[0].find('S');
    cout<<si<<" "<<sj<<"\n";
    cout<<getResult(si,sj,beam)<<"\n";
    dp.clear();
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