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
#define pll pair<unsigned long long,unsigned long long>
void printvect(vector<int> arr){
    for(auto i: arr){
        cout<<i<<" ";
    }
    cout<<"\n";
}
vector<pll> freshRange;
void getInput(){
    int nf,nx;
    cin>>nf;
    string inp;
    while(nf--){
        cin>>inp;
        int pos=inp.find('-');
        string num1=inp.substr(0,pos);
        string num2=inp.substr(pos+1);
        unsigned long long n1=stoull(num1);
        unsigned long long n2=stoull(num2);
        
        freshRange.push_back({n1,n2});
    }
    for(auto [u,v]: freshRange){
        cout<<u<<" "<<v<<"\n";
    }
}
void solution1(){
    getInput();
    int n;
    int result=0;
    cin>>n;
    while(n--){
        unsigned long long num;
        cin>>num;
       // cout<<num<<"# ";
        for(auto [u,v]: freshRange){
            if(u<=num && num<=v){
                result++;
                break;
            }
        }
    }
    freshRange.clear();
    cout<<result<<"\n";
}
void solution2(){
    int nf,nx;
    cin>>nf;
    string inp;
    vector<vector<unsigned long long>> fresh;
    vector<vector<unsigned long long>> inter;
    while(nf--){
        cin>>inp;
        int pos=inp.find('-');
        string num1=inp.substr(0,pos);
        string num2=inp.substr(pos+1);
        unsigned long long n1=stoull(num1);
        unsigned long long n2=stoull(num2);
        fresh.push_back({n1,n2});
    }
    sort(fresh.begin(),fresh.end());
    inter.push_back({fresh[0][0],fresh[0][1]});
    int j=0;
    for(int i=1;i<fresh.size();i++){
        if(inter[j][1]>=fresh[i][0]){
            inter[j][1]=max(inter[j][1],fresh[i][1]);
        }else{
            inter.push_back({fresh[i][0],fresh[i][1]});
            j++;
        }
    }
    unsigned long long result=0;
    for(auto u: inter){
        result+= u[1]-u[0]+1;
    }
    int n;
    cin>>n;
    while(n--){
        unsigned long long num;
        cin>>num;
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