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
int helper(string pattern){
    string input="roygbv";
       int pn=pattern.length();
       int ps=0;
       int count=0;
       int i=1;
    //    cout<<input<<" #"<<pattern<<" #";
       while(true){
        i=i%6;
        if(input[i]==pattern[ps]){
            ps++;
        }
        count++;
        if(ps>=pn)break;
        i++;
       }
    //    cout<<count<<"\n";
       return count;
}
void solution1(){
       string pattern;
       string input="roygbv";
       getline(cin,pattern,'\n');
    //    getline(cin,input,'\n');
       
       cout<<helper(pattern)<<"\n";
}
void solution2(){
       string pattern;
       string input="roygbv";
       map<char,int> mp;
       getline(cin,pattern,'\n');
      mp['r']=1;
      mp['v']=2;
      mp['b']=3;
      mp['g']=4;
      mp['y']=5;
      mp['o']=6;
       sort(pattern.begin(),pattern.end(),[&](char A,char B){
        return mp[A]<mp[B];
       });
       cout<<pattern<<" "<<helper(pattern)<<"\n";
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solution2();
    }
    return 0;
}

//solution 1= 3485
//solution 2= 6013