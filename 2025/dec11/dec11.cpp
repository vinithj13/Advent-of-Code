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
#define psi pair<string,string>
void printvect(vector<int> arr){
    for(auto i: arr){
        cout<<i<<" ";
    }
    cout<<"\n";
}
map<string,vector<string>> graphs;
map<psi,unsigned long long> dp;
vector<string> getChild(string s){
    int i=0,n=s.length();
    vector<string> result;
    string temp;
    s+=' ';
    while(i<=n){
        if(s[i]==' ' && temp.size()>1){
            result.push_back(temp);
            temp.clear();
        }else if(s[i]>='a' && s[i]<='z'){
            temp+=s[i];
        }
        i++;
    }
    return result;
}
int getGraph(){
    int n;
    cin>>n;
    string s;
    for(int i=0;i<n;i++){
        string t;
        getline(cin,t);
        //cout<<t<<"\n";
        int pos=t.find(':');
        string node=t.substr(0,pos);
        graphs[node]=getChild(t.substr(pos+1));
        // cout<<node<<"#";
        // for(auto j: graphs[node]){
        //     cout<<j<<"#";
        // }
        // cout<<"\n";
    }
    return 0;
}
void solution1(){
    getGraph();
    queue<string> topo;
    int count=0;
    topo.push("you");
    while(!topo.empty()){
        //cout<<topo.size()<<" ";
        auto node=topo.front();
        topo.pop();
        if(node=="out"){
            count++;
            continue;
        }
        for(auto j:graphs[node]){
            topo.push(j);
        }
    }
    cout<<count<<"\n";
    graphs.clear();
}
unsigned long long path(string& s,string& v){

    if(s=="out"){
        if(v=="11")
        return 1;
    return 0;
    }
        
    if(dp.find({s,v})!=dp.end()) return dp[{s,v}];
    unsigned long long result=0;
    for(auto i: graphs[s]){
        string t=v;
        if(i=="dac") t[1]='1';
        if(i=="fft") t[0]='1';
        result+= path(i,t);
    }
    cout<<s<<" "<<v<<" \n";
    dp[{s,v}]=result;
    return dp[{s,v}];
}
void solution2(){
    getGraph();
    string s="svr",vis="00";
    unsigned long long result= path(s,vis);
    // queue<psi> topo;
    // int count=0;
    // set<psi> sp;
    // topo.emplace("svr","00");
    // while(!topo.empty()){
    //     auto [node,vis]=topo.front();
    //     topo.pop();
    //     //cout<<node<<" ";
    //     if(node=="out"){
    //         if(vis=="11")
    //             count++;
    //         continue;
    //     }
    //     for(auto j:graphs[node]){
    //         string s=vis;
    //         if(j=="dac")
    //         s[1]='1';
    //         if(j=="fft")
    //         s[0]='1';
            
            
    //             topo.emplace(j,s);
    //             sp.insert({j,s});
            
    //     }
    // }
    cout<<result<<"\n";
    graphs.clear();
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