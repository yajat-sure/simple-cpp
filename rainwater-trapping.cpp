#include<iostream>
using namespace std;
int maximum(int arr[],int i,int j){
int ans=arr[i];
for(int k=i;k<=j;k++){
        if(ans<arr[k]) ans=arr[k];
        }
return ans;
}
int water_level(int arr[],int i,int length){
int ans=min(maximum(arr,0,i),maximum(arr,i,length-1));
return ans-arr[i];
}
int main(){
int length;
cin>>length;
int* arr= new int[length];
for(int i=0;i<length;i++){
        cin>>arr[i];
        }
int ans=0;
for(int i=0;i<length;i++){
        ans=ans+water_level(arr,i,length);
        }
cout<<ans;
return 0;
}
