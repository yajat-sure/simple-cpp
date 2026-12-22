#include<bits/stdc++.h>
using namespace std;


int main(){
    int numtest;
    cin>>numtest;
    vector<int> ans(numtest);

    for(int i=0;i<numtest;i++){
        int n;
        cin>>n;
        vector<int> height(n),x(n),maini(n);
        
        int curr,inc=0;

        for(int j=0;j<n;j++){
            cin>>height[j]>>x[j];
            maini[j]=height[j]+x[j];
            if(j == 0){
                curr=maini[0];
                continue;
                }
            if(maini[j] == curr+1){
                curr++;
                inc++;
                }
            }
        
        if(maini[n-1]-maini[0] > inc){
            ans[i]=-1;
            continue;
            }
        ans[i]=max(maini[n-1]-maini[0],0);

        }

    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;

        }
    
    }
