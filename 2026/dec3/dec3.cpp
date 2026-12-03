#include<iostream>
#include<math.h>
#include<vector>
#include<string>
#include<set>
using namespace std;
using pii= pair<int,int>;
void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
}
void solution1(){
    int n,m=0;
    cin>>n;
    // cout<<n<<"$\n";
    vector<string> input(n);
    int i=0;
    while(i<n){
        cout<<flush;
        getline(cin >> ws,input[i]);
        i++;
    }
    // for(auto i: input){
    //     cout<<i<<" \n";
    // }
    m=input[0].size();
    vector<vector<int>> fixPoints(n,vector<int>(m,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(input[i][j]=='#'){
                fixPoints[i][j]=1;
            }
        }
    }
    int count=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(input[i][j]!='#')continue;
            for(int k=1;i+k<n && j+k<m; k++){
                if(fixPoints[i][j+k]==1 && fixPoints[i+k][j]==1 && fixPoints[i+k][j+k]==1){
                    count++;
                }
            }
        }
    }
    cout<<count<<" \n";
    return ;
}
void solution2(){
    int n,m=0;
    cin>>n;
    // cout<<n<<"$\n";
    vector<string> input(n);
    set<pii> sp;
    int i=0;
    while(i<n){
        cout<<flush;
        getline(cin >> ws,input[i]);
        i++;
    }
    // for(auto i: input){
    //     cout<<i<<" \n";
    // }
    m=input[0].size();
    int count=0;
    vector<vector<int>> fixPoints(n,vector<int>(m,0));
    vector<vector<int>> vis(n,vector<int>(m,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(input[i][j]=='#'){
                fixPoints[i][j]=1;
                // count--;
            }
        }
    }
    
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(input[i][j]!='#')continue;
            for(int k1=0;k1<n;k1++){
                for(int k2=1;k2<m;k2++){
                    if(i+k1<n && j+k2<m && j-k1>=0 && i+k1+k2<m && j-k1+k2 >=0 && j-k1+k2<m){
                    if(fixPoints[i+k1][j+k2]==1 && fixPoints[i+k2][j-k1]==1 && fixPoints[i+k2+k1][j-k1+k2]==1){
                        int newij= i*m+j;
                        int newk=k1*m+k2;
                        if(sp.count({newij,newk})==0){
                        count++;
                        sp.insert({newij,newk});
                        // cout<<i<<" "<<j<<" "<<k1<<" "<<k2<<" "<<"\n";
                        }
                    }
                }
                }
            }
        }
    }
    cout<<count<<" \n";
    return ;
}
int main(){
    int t;
    cin>>t;
    fast_io();
    while(t--){
        solution2();
    }
    return 0;
}

// soultion1=334
// solution2=1620