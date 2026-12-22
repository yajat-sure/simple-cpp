#include<bits/stdc++.h>
using namespace std;

long long int recc(int arr[],int i,int& n,vector<long long int>& memo){
    if(i<0) return 0;
    if(memo[i] != -1) return memo[i];
    
    int diff=0;
    if(i+2<n) diff+=(abs(arr[i+2]-arr[i])-abs(arr[i+2]-arr[i+1]));
    if(i>0) diff +=(abs(arr[i-1]-arr[i+1])-abs(arr[i-1]-arr[i]));

    return memo[i]=min(recc(arr,i-1,n,memo),recc(arr,i-2,n,memo)+diff); 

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
        vector<long long int> memo(n,-1);
        ans[i]+=recc(arr,n-2,n,memo); 
        }

    for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;

        }
    return 0;
    }
