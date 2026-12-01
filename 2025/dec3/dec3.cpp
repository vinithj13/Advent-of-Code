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
    int n;
    long long result=0;
    cin>>n;
    while(n--){
        string bank;
        cin>>bank;
        int len=bank.length();
        int digit=0;
        int resDigit=0;
        for(int i=0;i<len;i++){
            for(int j=i+1;j<len;j++){
                digit=(bank[i]-'0')*10+(bank[j]-'0');
                if(digit>resDigit){
                    resDigit=digit;
                }
            }
        }
        result+=resDigit;
    }
    cout<<result<<"\n";
}
unsigned long long dp[201][12];
unsigned long long getDigit(string& bank,int i,int size){
    if(i>=bank.size()) return 0;
    if(size==1) return (bank[i]-'0')*10;
    if(dp[i][size]!=-1) return dp[i][size];
    unsigned long long result= getDigit(bank,i+1,size);
    for(int j=i+1;j<bank.size();j++){
        unsigned long long temp=(getDigit(bank,j,size-1));
        if(temp!=0){
            temp=(bank[i]-'0')*pow(10,size-1)+temp;
        }
        result= max(result,temp
        );
    }
    return dp[i][size]=result;
}
void solution3(){
    int n;
    unsigned long long result=0;
    cin>>n;
    while(n--){
        string bank;
        cin>>bank;
        int len=bank.length();
        memset(dp,-1,sizeof(dp));
        unsigned long long digit= (getDigit(bank,0,12));
        //cout<<digit<<" ";
        result+=digit;
    }
    cout<<"\n"<<result<<"\n";
}
void solution2(){
    int n;
    unsigned long long result=0;
    cin>>n;
    while(n--){
        string bank;
        cin>>bank;
        int len=bank.length();
        unsigned long long digit=0;
        unsigned long long resDigit=0;
        for(int i=0;i<len;i++){
            digit=bank[i]-'0';
            for(int j=i+1;j<len;j++){
                digit=digit*10+(bank[j]-'0');
                for(int k=j+1;k<len;k++){
                    digit=digit*10+(bank[k]-'0');
                    for(int l=k+1;l<len;l++){
                        digit=digit*10+(bank[l]-'0');
                        for(int m=l+1;m<len;m++){
                            digit=digit*10+(bank[m]-'0');
                            for(int o=m+1;o<len;o++){
                                digit=digit*10+(bank[o]-'0');
                                for(int p=o+1;p<len;p++){
                                    digit=digit*10+(bank[p]-'0');
                                    for(int q=p+1;q<len;q++){
                                        digit=digit*10+(bank[q]-'0');
                                        for(int r=q+1;r<len;r++){
                                            digit=digit*10+(bank[r]-'0');
                                            for(int s=r+1;s<len;s++){
                                                digit=digit*10+(bank[s]-'0');
                                                for(int v=s+1;v<len;v++){
                                                    digit=digit*10 +(bank[v]-'0');
                                                    for(int u=v+1;u<len;u++){
                                                        digit=digit*10 +(bank[u]-'0');
                                                        if(digit>resDigit){
                                                                resDigit=digit;
                                                            }
                                                         digit=digit/10;   
                                                    }
                                                    digit=digit/10; 
                                                }
                                                digit=digit/10; 
                                            }
                                            digit=digit/10; 
                                        }
                                        digit=digit/10; 
                                    }
                                    digit=digit/10; 
                                }
                                digit=digit/10; 
                            }
                            digit=digit/10; 
                        }
                        digit=digit/10; 
                    }
                    digit=digit/10; 
                }
                digit=digit/10; 
            }
            digit=digit/10; 
        }
        result+=resDigit;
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
        solution3();
    }
    return 0;
}