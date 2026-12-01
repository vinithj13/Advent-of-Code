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
void solution1(){
 int n;
    cin>>n;
    vector<vector<long long>> grid;
    string s;
    for(int i=0;i<n;i++){
        cin>>s;
        grid.push_back(getInput(s));
    }
    unsigned long long result=0;
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            unsigned long long area= (abs(grid[i][0]-grid[j][0])+1)*(abs(grid[i][1]-grid[j][1])+1);
            result=max(area,result);
        }
    }
    cout<<result<<"\n";
}
unsigned long long getArea(long long rowS, long long rowE,long long colS, long long colE, vector<vector<long long>>& grid){
    unsigned long long result=0;
    //cout<<rowS<<" "<<rowE<<" ";
    //cout<<colS<<" "<<colE<<" ";
    for(auto i=rowS;i<=rowE;i++){
        unsigned long long count=0;
        bool flag=false;
        for(auto j=colS;j<=colE;j++){
            if(grid[i][j]==1){
                count+=1;
            }else{
                //cout<<i<<" "<<j<<" ";
                flag=true;
                return 0;
            }
        }
        if(!flag){
            result+=count;
        }
    }
    //cout<<result<<"\n";
    return result;
}
void solution2(){
    int n;
    cin>>n;
    vector<vector<long long>> points;
    map<long long,vector<long long>>mpR,mpC,mpT;
    long long maxR=0,maxC=0;
    unsigned long long result=0;
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        vector<long long> inp=getInput(s);
        maxR=max(maxR,inp[0]);
        maxC=max(maxC,inp[1]);
        points.push_back(inp);
    }
    //cout<<maxR<<" "<<maxC<<"\n";
    sort(points.begin(),points.end());
    vector<vector<long long>>grid(maxC+1,vector<long long>(maxR+1,0));
    for(auto i: points){
        grid[i[1]][i[0]]=1;
        mpR[i[1]].push_back(i[0]);
        mpC[i[0]].push_back(i[1]);
    }
    for(auto mpa: mpR){
        int row=mpa.first;
       // cout<<row<<"#";
        sort(mpa.second.begin(),mpa.second.end());
        for(long long i=0;i<mpa.second.size();i++){
            long long end=i+1<mpa.second.size()?mpa.second[i+1]:mpa.second[i];
            //cout<<mpa.second[i]<<" ";
            for(auto st=mpa.second[i];st<=end;st++){
                grid[row][st]=1;
            }
        }
       // cout<<"\n";
    }
    cout<<"row completed\n";
    for(auto mpa: mpC){
        int row=mpa.first;
        //cout<<row<<"#";
        sort(mpa.second.begin(),mpa.second.end());
        for(long long i=0;i<mpa.second.size();i++){
            long long end=i+1<mpa.second.size()?mpa.second[i+1]:mpa.second[i];
            //cout<<mpa.second[i]<<" ";
            for(auto st=mpa.second[i];st<=end;st++){
                grid[st][row]=1;
            }
        }
        //cout<<"\n";
    }
    cout<<"col completed\n";
    for(int i=0;i<=maxC;i++){
        for(int j=0;j<=maxR;j++){
            if(grid[i][j]==1)
            mpT[i].push_back(j);
        }
    }
    for(auto mpa: mpT){
        int row=mpa.first;
       // cout<<row<<"#";
        sort(mpa.second.begin(),mpa.second.end());
        for(long long i=0;i<mpa.second.size();i++){
            long long end=i+1<mpa.second.size()?mpa.second[i+1]:mpa.second[i];
            //cout<<mpa.second[i]<<" ";
            for(auto st=mpa.second[i];st<=end;st++){
                grid[row][st]=1;
            }
        }
       // cout<<"\n";
    }
    cout<<"all completed\n";
   for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            unsigned long long area= getArea(points[i][1],points[j][1],points[i][0],points[j][0],grid);
            //cout<<i<<" "<<j<<" "<<area<<"\n";
            result=max(area,result);
        }
        cout<<i<<"completed\n";
    }
    // for(int i=0;i<=maxC;i++){
    //     for(int j=0;j<=maxR;j++){
    //         cout<<grid[i][j]<<" ";
    //     }
    //     cout<<"\n";
    // }
    cout<<result<<" \n";
}
int main(){
    int t,flag;
    cin>>t>>flag;
    while(t--){
        if(flag==1)
        solution1();
        else
        solution2();
        cout<<"completed\n";
    }
    return 0;
}