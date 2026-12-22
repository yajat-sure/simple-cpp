#include<bits/stdc++.h>
using namespace std;

long long int recc(int arr[],int i,int swapped,int& n,vector<vector<long long int>>& memo){
    if(i<0) return 0;
    if(memo[i][swapped] != LLONG_MAX) return memo[i][swapped];
    
    long long int diff=0;
    if(i+2<n){
        int right = swapped ? arr[i+3] : arr[i+2];
        diff+=(abs(right-arr[i])-abs(right-arr[i+1]));
    }
    if(i>0) diff+=(abs(arr[i-1]-arr[i+1])-abs(arr[i-1]-arr[i]));

    long long int skip = recc(arr,i-1,0,n,memo);
    long long int take = recc(arr,i-2,1,n,memo)+diff;

    return memo[i][swapped]=min(skip,take);
}

int main(){
    int numtest;
    cin>>numtest;
    vector<long long int> ans(numtest);

    for(int i=0;i<numtest;i++){
        ans[i]=0;
        int n;
        cin>>n;
        int* arr = new int[n];
        for(int j=0;j<n;j++){
            cin>>arr[j];
            if(j == 0) continue;
            ans[i]+=(abs(arr[j]-arr[j-1]));
        }
        vector<vector<long long int>> memo(n,vector<long long int>(2,LLONG_MAX));
        ans[i]+=recc(arr,n-2,0,n,memo);
        delete[] arr;
    }

    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
    }
    return 0;
}
