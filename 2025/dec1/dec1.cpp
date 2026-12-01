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
        long long result=0;
    int dial=50;
    string inp;
    while(true){
        cin>>inp;
        if(inp=="X")
        break;
        char dir=inp[0];
        int n=inp.length();
        int num=0,i=1;
        while(i<n){
            num =num*10+(inp[i]-'0');
            i++;
        }
        if(dir=='R'){
            dial=(dial+num)%100;
        }else{
            dial=(100+dial-num)%100;
        }
        if(dial==0)result++;
    }
    cout<<result<<"\n";
}
void solution2(){
        long long result=0;
    int dial=50;
    string inp;
    int r=0,l=0;
    while(true){
        cin>>inp;
        if(inp=="X")
        break;
        //cout<<"# "<<inp<<"\n";
        char dir=inp[0];
        int n=inp.length();
        int num=0,i=1;
        int prev=50,quo=0;
        while(i<n){
            num =num*10+(inp[i]-'0');
            i++;
        }
        if(dir=='R'){
            for(int j=0;j<num;j++){
            dial++;
            if(dial>=100){
                //cout<<dial<<" ";
                dial=((dial%100)+100)%100;
                //cout<<dial<<"\n";
            }
            if(dial==0 && j!=num-1){
                //cout<<inp<<" ";
                r++;
            }
            
           }
        }else{
           for(int j=0;j<num;j++){
            dial--;
            if(dial==0 && j!=num-1){
                //cout<<inp<<" ";
                l++;
            }
            if(dial<0){
                //cout<<dial<<" ";
                dial=((dial%100)+100)%100;
                //cout<<dial<<"\n";
            }
           } 
           dial=(dial%100);          
        }
        //cout<<quo<<" ";
        quo=0;
        if(dial==0)result++;
    }
    cout<<r<<" "<<l<<" "<<result+l+r<<"\n";
}
int main(){
    int t;
    cin>>t;
    while(t--){
        solution2();
    }
    return 0;
}