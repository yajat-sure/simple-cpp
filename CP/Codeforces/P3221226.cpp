#include<bits/stdc++.h>
using namespace std;


int main(){
    int numtest;
    cin>>numtest;
    vector<vector<int>> ans(numtest);
    vector<int> length(numtest);

    for(int i=0;i<numtest;i++){
        cin>>length[i];
        int sum;
        cin>>sum;
        if(sum < (length[i]*(length[i]+1))/2){
            length[i]=1;
            ans[i].push_back(-1);
            continue;
            } 

        int currsum=length[i],initial;
        currsum*=(length[i]+1);
        currsum/=2;
        initial = (sum-currsum)/length[i];
        
        initial++;

        int k=(sum-currsum-initial*length[i]+length[i]);

        for(int j=0;j<length[i];j++){
            ans[i].push_back(j+initial);
            }
        for(int j=length[i]-1;j>=length[i]-k;j--){
            ans[i][j]++;
            }

        }

    for(int i=0;i<numtest;i++){
        for(int j=0;j<length[i];j++){
            cout<<ans[i][j]<<" ";
            }
        cout<<endl;
        }
    
    }
