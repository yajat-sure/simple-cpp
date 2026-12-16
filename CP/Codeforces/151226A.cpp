#include<iostream>
#include<vector>
using namespace std;

int main(){
    int numtest;
    cin>>numtest;
    vector<vector<int>> ans(numtest,vector<int>(100,0));
    vector<int> limit(numtest);
    for(int i=0;i<numtest;i++){
        int n,x;
        cin>>n>>x;
        limit[i]=n;
        vector<int> arr(n),maxinarr(n),sumofmax(n);
        int currmax=0,firstindex=-1;
        
        for(int j=0;j<n;j++){
            cin>>arr[j];
            currmax=max(currmax,arr[j]);
            maxinarr[j]=currmax;
            if(j == 0) sumofmax[j]=maxinarr[j];
            else sumofmax[j]=sumofmax[j-1]+maxinarr[j];
            if(firstindex == -1 && arr[j]>=x) firstindex=j;
            }
        if(firstindex == -1) firstindex=n;
        if(firstindex == 0){
            for(int j=0;j<n;j++){
                ans[i][j]=sumofmax[j]+maxinarr[j];
                }
            continue;
            }

        for(int j=0;j<n;j++){
            if(j<firstindex){
                ans[i][j]=(j+2)*x;
                continue;
                }
            ans[i][j]=max(sumofmax[j]-sumofmax[firstindex-1]+(firstindex+1)*x,sumofmax[j]+maxinarr[j]);
            }

        }
    for(int i=0;i<numtest;i++){
        for(int j=0;j<limit[i];j++){
            cout<<ans[i][j]<<" ";
            }
        cout<<endl;
        }
    return 0;
    }
