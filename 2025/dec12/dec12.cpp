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
vector<int> getInput(string s){
    int num=0;
    s+=' ';
    vector<int> result;
    for(auto i: s){
        if(i==' '|| i=='x' || i==':'){
            //if(num!=0){
                result.push_back(num);
                num=0;
            //}
        }else if(i>='0' && i<='9'){
            num=num*10 + i-'0';
        }
    }
    return result;
}
void solution1(){
    int n;
    cin>>n;
    vector<vector<int>> grid;
    string s;
    cout<<n<<" ";
    cout<<flush;
    for(int i=0;i<n+1;i++){
        getline(cin,s);
        // cout<<s<<"\n";
        grid.push_back(getInput(s));
        s.clear();
        // for(auto j: grid[i]){
        //     cout<<j<<" ";
        // }
        // cout<<"\n";
    }
    int count=0;
    for(int i=0;i<n;i++){
        ull area=grid[i][0]*grid[i][1];
        ull areaGrid=(grid[i][6]+grid[i][3]+grid[i][4]+grid[i][5]+grid[i][7]+grid[i][8])*9;
        if(area>=areaGrid){
            count++;
        }
    }
    cout<<count<<"\n";
}
void solution2(){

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