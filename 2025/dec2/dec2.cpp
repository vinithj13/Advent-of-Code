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
void solution1(){
    int n;
    set<long long>sp;
    unsigned long long result=0;
    auto getnumberdigits=[&](int i){
        int result=0;
        while(i>0){
            i=i/10;
            result++;
        }
        return result;
    };
    for(int i=1;i<=1000000;i++){
        int po=getnumberdigits(i);
        long long num=i;
        for(int j=po;j<11;j+=po){
         num= num*pow(10,po)+i;
         //cout<<num<<" ";
        sp.insert(num);
        }
    }
    // for(auto i:sp)
    // cout<<i<<" ";
    long long l=0,r=0;
    cin>>n;
    cout<<n<<" #";
    while(n--){
        cin>>l>>r;
        //cout<<l<<" "<<r<<"\n";
        for(long long i=l;i<=r;i++){
            if(sp.count(i)!=0){
                result+=i;
                //cout<<i<<" ";
                // cout<<result<<" ";
            }
        }
    }
    cout<<result<<"\n";
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solution1();
    }
    return 0;
}