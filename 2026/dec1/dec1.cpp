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
       vector<int> arr;
       map<int,int> mp;
       while(true){
        string a;
        cin>>a;
        if(a=="#")break;
        int num=stoi(a);
        if(mp.find(num)==mp.end()){
            arr.push_back(num);
            mp[num]+=1;
        }else{
            mp[num]+=1;
        }
       }
       sort(arr.begin(),arr.end(),[&](int a,int b){
        return mp[a]>mp[b];
       });
       unsigned long long result = arr[0]*arr[1]*arr[2]*1ll;
       cout<<result<<" "<<arr[0]<<" "<<arr[1]<<" "<<arr[2]<<"\n";
}
void solution2(){
        vector<int> arr;
       map<int,int> mp;
       while(true){
        string a;
        cin>>a;
        if(a=="#")break;
        int num=stoi(a);
        if(mp.find(num)==mp.end()){
            arr.push_back(num);
            mp[num]+=1;
        }else{
            mp[num]+=1;
        }
       }
       sort(arr.begin(),arr.end(),[&](int a,int b){
        return mp[a]<mp[b];
       });
       unsigned long long result = arr[0]*arr[1]*arr[2]*1ll;
       cout<<result<<" "<<arr[0]<<" "<<arr[1]<<" "<<arr[2]<<"\n";
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solution2();
    }
    return 0;
}

//solution 1= 33712536
//solution 2= 39373224