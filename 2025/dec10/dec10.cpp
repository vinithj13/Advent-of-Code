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
class praseClass {
    public:
    string req;
    vector<vector<int>> points;
    vector<int> joltages;
    praseClass(string s){
        int n=s.length();
        int i=1;
        string t;
        while(i<n){
            t+=s[i];
            i++;
            if(s[i]==']')
            break;
        }
        req=t;
        while(i<n){
            vector<int> temp;
            if(s[i]=='('){
                int num=0;
                while(s[i]!=')'){
                    if(s[i]==','){
                        temp.push_back(num);
                        num=0;
                    }else if(s[i]>='0' && s[i]<='9'){
                        num=num*10+s[i]-'0';
                    }
                    i++;
                }
                temp.push_back(num);
            }
            if(temp.size()>0){
              points.push_back(temp);  
            }
            i++;
            if(s[i]=='{') break;
        }
        int num=0;
        while(i<n){
            if(s[i]>='0' && s[i]<='9'){
                num=num*10+s[i]-'0';
            }else if(s[i]==','){
                joltages.push_back(num);
                num=0;
            }
            i++;
        }
        joltages.push_back(num);
    }
    int printClass(){
        cout<<req<<"\n";
        for(auto i: points){
            for(auto j:i){
                cout<<j<<" ";
            }
            cout<<"\n";
        }
        for(auto i:joltages){
            cout<<i<<" ";
        }
        cout<<"\n";
        return 0;
    }
};
int getResult1(praseClass& obj){
    int n= obj.points.size();
    int len=obj.req.length();
    map<string,int> mp;
    string s(len,'.');
    queue<string> que;
    que.push(s);
    int k=0;
    mp[s]=1;
    while(!que.empty()){
        int quelen=que.size();
        for(int p=0;p<quelen;p++){
        auto t=que.front();
        que.pop();
        if(t==obj.req){
            return k;
        }
        for(int i=0;i<n;i++){
            string temp=t;
            for(auto j: obj.points[i]){
                if(temp[j]=='.')
                temp[j]='#';
                else
                temp[j]='.';
            }
            if(mp.find(temp)==mp.end()){
               // cout<<temp<<" ";
                que.push(temp);
                mp[temp]=k;
            }
        }
    }
        k++;
    }
    //cout<<s<<" "<<k<<"\n";
    return k;
}
int getResult2(praseClass& obj){
    int jn= obj.joltages.size();
    int n=obj.points.size();
    int len=obj.req.length();
    map<vector<int>,int> mp;
    vector<int> temp(n+1,0);
    queue<vector<int>> que;
    que.push(temp);
    int k=0;
    mp[temp]=1;
    while(!que.empty()){
        int quelen=que.size();
        for(int p=0;p<quelen;p++){
        auto t=que.front();
        que.pop();
        int flag=-1;
        for(int i=0;i<jn;i++){
            if(t[i]!=obj.joltages[i])
            {flag=0;
            }
            else if(t[i]>obj.joltages[i]){
                flag=1;
                break;
            }
        }
        if(flag==-1){
            return k;
        }else if(flag==1){
            continue;
        }
        for(int i=0;i<n;i++){
            vector<int> temp=t;
            for(auto j: obj.points[i]){
               temp[j]+=1;
            }
            if(mp.find(temp)==mp.end()){
               // cout<<temp<<" ";
                que.push(temp);
                mp[temp]=k;
            }
        }
    }
        k++;
    }
    //cout<<s<<" "<<k<<"\n";
    return k;
}
void solution1(){
    int n;
    long long result=0;
    cin>>n;
    for(int i=0;i<=n;i++){
        string s;
        getline(cin,s,'\n');
        praseClass obj(s);
        //obj.printClass();
        result += getResult1(obj);
    }
    cout<<result<<"\n";
}
void solution2(){
    int n;
    long long result=0;
    cin>>n;
    for(int i=0;i<=n;i++){
        string s;
        getline(cin,s,'\n');
        praseClass obj(s);
        //obj.printClass();
        result += getResult2(obj);
    }
    cout<<result<<"\n";
}
int main(){
    int t,flag;
    cin>>t>>flag;
    while(t--){
        if(flag==1){
         solution1();
        }else{
            solution2();
        }
        
    }
    return 0;
}