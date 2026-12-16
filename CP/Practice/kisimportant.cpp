#include<iostream>
using namespace std;
int main(){
int test;
long long int answer[10000];
cin>>test;
for(int i=0;i<test;i++){
        answer[i]=0;
        int n,k;
        cin>>n>>k;
        int arr[100000];
        for(int j=0;j<n;j++){cin>>arr[j];}
        for(int j=0;j<=n-k;j++){
                if(j<n-1-j)
                answer[i]=answer[i]+max(arr[j],arr[n-1-j]);
                else answer[i]=answer[i]+min(arr[j],arr[n-1-j]);
                }
        }
for(int i=0;i<test;i++){cout<<answer[i]<<endl;}
}
