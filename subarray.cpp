#include<iostream>
using namespace std;
int main(){
int N,K;
cin>>N>>K;
int* arr= new int[N];
int subtract_index=0,sum=0,ans=N;
for(int i=0;i<N;i++){
        cin>>arr[i];
        while(i==subtract_index && arr[i]<0){
                subtract_index++;
                }
        while(arr[subtract_index]<0 && i>subtract_index){
                sum-=arr[subtract_index];
                subtract_index++;
                }
        sum+=arr[i];
        while(sum>=K){
                ans=min(ans,i-subtract_index+1);
                sum-=arr[subtract_index];
                subtract_index++;
                while(arr[subtract_index]<0 && i>subtract_index){
                        sum-=arr[subtract_index];
                        subtract_index++;
                        }
                }       
        while(arr[subtract_index]<0 && i>subtract_index){
                sum-=arr[subtract_index];
                subtract_index++;
                }
        while(sum<0){
                sum=0;
                subtract_index=i+1;
                }
        }
cout<<ans;
return 0;
}
