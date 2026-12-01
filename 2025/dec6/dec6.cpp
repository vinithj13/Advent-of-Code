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
    int m,n;
    cin>>n>>m;
    vector<vector<int>> grid(n,vector<int>(m,0));
    vector<char> oper;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }
    unsigned long long result=0;
    for(int i=0;i<m;i++){
        char ch;
        cin>>ch;
        unsigned long long count;
        if(ch=='+')count=0;
        else count=1;
        for(int j=0;j<n;j++){
            if(ch=='+'){
                count+=grid[j][i];
            }else{
                count*=grid[j][i];
            }
        }
        result+=count;
    }
    cout<<result<<"\n";

}
int adds(string s, char ch,  int64_t& count){
     int64_t num=0;
   // cout<<num<<" "<<s<<" "<<ch<<" "<<count<<"\n";
    for(auto& i:s){
        if(i>='0' && i<='9')
        num=num*10+(i-'0');
    }
    if(count==0){
        if(ch=='*')
        count=1;
        else
        count=0;
    }
    if(ch=='*'){
        count=count*num;
    }else{
        count=count+num;
    }
   // cout<<num<<" "<<s<<" "<<ch<<" "<<count<<"\n";
    return 0;
}
void solution2(){
    int m,n;
    vector<string> hw;
    cin>>n>>m;
    // hw.resize(n);
    for(int i=0;i<=n+1;i++){
        string s;
        cout<<flush;
        getline(cin,s);
        hw.push_back(s);
    }
     int64_t result=0;
     int64_t count=0;
    char ch='+';
    // for(auto i: hw){
    //     cout<<i<<"\n";
    // }
   
    for(int i=0;i<hw[n-1].size();i++){
         string s;
        for(int j=0;j<=n;j++){
            if(hw[j][i]>='0' && hw[j][i]<='9')
               s+=hw[j][i];
        }
        if(hw[n+1][i]=='+'){
            ch='+';
        }else if(hw[n+1][i]=='*'){
            ch='*';
        }else if(s.size()==0){
            ch='+';
        }
        if(s.size()==0){
            result=result+count;
            count=0;
        }else{
       // cout<<s<<""<<ch<<""<<s.size()<<"\n";
       
        //s.clear();
        //cout<<result<<" ";
        __int128 num=0;
   // cout<<num<<" "<<s<<" "<<ch<<" "<<count<<"\n";
    for(auto& i:s){
        if(i>='0' && i<='9')
        num=num*10+(i-'0');
    }
    if(count==0){
        if(ch=='*')
        count=1;
        else
        count=0;
    }
    if(ch=='*'){
        count=count*num;
    }else{
        count=count+num;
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