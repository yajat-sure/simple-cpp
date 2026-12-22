#include<bits/stdc++.h>
using namespace std;


int main(){
    int numtest;
    cin>>numtest;
    vector<int> ans(numtest);

    for(int i=0;i<numtest;i++){
        int n;
        cin>>n;
        vector<int> arr(n);

        int largest=-1;

        for(int j=0;j<n;j++){
            cin>>arr[j];
            if(largest == -1) largest = arr[j];
            largest=max(largest,arr[j]);

            }

        ans[i]=largest-2;
        if(largest == arr[0] || largest == arr[n-1]) ans[i]++;
        
        }

    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;

        }
    
    }
