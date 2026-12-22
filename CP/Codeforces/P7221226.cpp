#include<bits/stdc++.h>
using namespace std;


int main(){
    int numtest;
    cin>>numtest;
    vector<int> ans(numtest);

    for(int i=0;i<numtest;i++){
        int n,k;
        cin>>n>>k;
        vector<int> height(n),x(n),maini(n);
        
        map<int,int> counter;
        map<int,map<int,int>> countertill;
        
        for(int j=0;j<n;j++){
            cin>>height[j]>>x[j];
            maini[j]=height[j]+x[j];
            if(j == 0) continue;
            if(maini[j] - maini[0] > 0 && n > maini[j]-maini[0]){
                counter[maini[j]-maini[0]]++;
                countertill[maini[j]-maini[0]][counter[maini[j]-maini[0]-1]]++;
                }
            } 
        for(int j=0;j<n;j++){
            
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
