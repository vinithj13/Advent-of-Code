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
#define tiii tuple<unsigned long long,long long,long long>
vector<vector<long long>> points;
priority_queue<tiii,vector<tiii>,greater<tiii>>pq;
class DSU{
    public:
    vector<int> parents,groupSize;
     DSU(int n){
        for(int i=0;i<=n;i++){
            parents.push_back(i);
            groupSize.push_back(1);
        }
    }
    int find(int node){
        if(parents[node]==node)
        return node;

        return parents[node]=find(parents[node]);
    }
    void unify(int nodeA,int nodeB){
        int parentA=find(nodeA);
        int parentB=find(nodeB);
        if(parentA!=parentB){
            if(groupSize[parentA]>=groupSize[parentB]){
                parents[parentB]=parentA;
                groupSize[parentA]+=groupSize[parentB];
                groupSize[parentB]=0;
            }else{
                parents[parentA]=parentB;
                groupSize[parentB]+=groupSize[parentA];
                groupSize[parentA]=0;
            }
        }
    }
};
vector<long long> getInput(string s){
    long long num=0;
    vector<long long> result;
    for(auto i:s){
        if(i==','){
            result.push_back(num);
            num=0;
        }else{
            num= num*10+i-'0';
        }
    }
    result.push_back(num);
    return result;
}
unsigned long long getCost(vector<long long> A,vector<long long> B){
   unsigned long long cost =(A[0]-B[0])*(A[0]-B[0]) +(A[1]-B[1])*(A[1]-B[1])+(A[2]-B[2])*(A[2]-B[2]);
    //cout<<cost<<" ";
    return cost;
}
void getPQ(int n){
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        points.push_back(getInput(s));
    }
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            if(i==j) continue;
            unsigned long long cost= getCost(points[i],points[j]);
            pq.emplace(cost,i,j);
        }
    }
}
void solution1(){
    int n,req;
    cin>>n>>req;
    DSU graph(n);
    getPQ(n);
    int i=0;
    while(i<req && !pq.empty()){
        auto [cost,u,v]=pq.top();
        pq.pop();
        //cout<<cost<<" "<<u<<" "<<v<<"\n";
        if(graph.find(u)!=graph.find(v)){
            graph.unify(u,v);
            i++;
        }else if(graph.find(u)==graph.find(v)){
            i++;
        }

    }
    long long result=1;
    set<int> sp;
    vector<long long> res;
    for(auto i: graph.groupSize){
            res.push_back(i);
        //cout<<i<<" ";
    }
    // for(auto i:points){
    //     cout<<i[0]<<" "<<i[1]<<" "<<i[2]<<"\n";
    // }
    sort(res.begin(),res.end(),greater<>());
    // for(auto i: res)
    // cout<<i<<" ";
    cout<<"\n";
    result= res[0]*res[1]*res[2];
    cout<<res[0]<<" "<<res[1]<<" "<<res[2]<<" "<<result<<"\n";

}
void solution2(){
    int n,m;
    cin>>n>>m;
    getPQ(n);
    DSU graph(n);
    long long mstCount=0;
    long long mstCost=0;
    while(!pq.empty() && mstCount!=n-1){
        auto [cost,u,v]=pq.top();
        pq.pop();
        //cout<<cost<<" "<<u<<" "<<v<<"\n";
        if(graph.find(u)!=graph.find(v)){
            graph.unify(u,v);
            //cout<<u<<" "<<v<<"\n";
            mstCount++;
            if(mstCount==n-1){
                mstCost= points[u][0]*points[v][0];
            }
        }
    }
    while(!pq.empty()){
        pq.pop();
    }
    points.clear();
    cout<<mstCost<<"\n";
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