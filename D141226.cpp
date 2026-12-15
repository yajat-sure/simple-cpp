#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int factorial(int n){
        if(n==0) return 1;
        return (1LL*n*factorial(n-1))%998244353;
        }

int main(){
        int numtest;
        cin>>numtest;
        vector<long long int> ans(numtest);
        
        for(int i=0;i<numtest;i++){
                int length;
                cin>>length;
                int* arr = new int[length];
                for(int j=0;j<length;j++){
                        cin>>arr[j];
                        }
                int* x = new int[length];
                sort(arr,arr+length);
                int curr=0;
                x[0]=1;
                for(int j=1;j<length;j++){
                        if(arr[j]==arr[j-1]){
                                x[curr]++;
                                continue;
                                }
                        curr++;
                        x[curr]=1;
                        }
                int k=factorial(length-1);
                for(int j=0;j<=curr;j++){
                        ans[i]+=(1LL*((1LL*k*x[j])%998244353)*(length-x[j]+1))%998244353;
                        ans[i]=ans[i]%998244353;
                        }
                
                }
        for(int i=0;i<numtest;i++){
                cout<<ans[i]<<endl;
                }

        }
