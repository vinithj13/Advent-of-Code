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
map<long long,int> rowC,colC;
vector<long long> rows,cols;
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
    long long x1= cols[rowS-1],x2=cols[rowE-1];
    long long y1= rows[colS-1],y2=rows[colE-1];
    
    unsigned long long result1= (abs(x1-x2)+1)*(abs(y1-y2)+1);
    // cout<<rowS<<" "<<rowE<<" "<<colS<<" "<<colE<<" \n";
    // cout<<x1<<" "<<x2<<" "<<y1<<" "<<y2<<" "<<result1<<"\n";
    //cout<<result<<"\n";
    return result1;
}
void solution2(){
    int n;
    cin>>n;
    vector<vector<long long>> pointsC,points;

    map<long long,vector<long long>>mpR,mpC,mpT;
    set<long long> srow,scol;
    long long maxR=0,maxC=0;
    unsigned long long result=0;
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        vector<long long> inp=getInput(s);
        maxR=max(maxR,inp[0]);
        maxC=max(maxC,inp[1]);
        if(srow.count(inp[0])==0){
            rows.push_back(inp[0]);
            srow.insert(inp[0]);
        }
        if(scol.count(inp[1])==0){
            cols.push_back(inp[1]);
            scol.insert(inp[1]);
        }
        pointsC.push_back(inp);
    }
    //cout<<maxR<<" "<<maxC<<"\n";
    sort(rows.begin(),rows.end());
    sort(cols.begin(),cols.end());
    for(int i=0;i<rows.size();i++){
        rowC[rows[i]]=i+1;
        cout<<rows[i]<<" ";
    }
    cout<<"\n";
    for(int i=0;i<cols.size();i++){
        colC[cols[i]]=i+1;
        cout<<cols[i]<<" ";
    }
    cout<<"\n";
    for(int i=0;i<pointsC.size();i++){
        int x=rowC[pointsC[i][0]], y=colC[pointsC[i][1]];
        points.push_back({x,y});
    }
    sort(points.begin(),points.end());
    maxC=cols.size()+2;
    maxR=rows.size()+2;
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
            unsigned long long area= getArea(min(points[i][1],points[j][1]),max(points[i][1],points[j][1]),min(points[i][0],points[j][0]),max(points[i][0],points[j][0]),grid);
            //cout<<i<<" "<<j<<" "<<area<<"\n";
            result=max(area,result);
        }
        cout<<i<<"completed Answer so far "<<result<<"\n";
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
    }
    return 0;
}