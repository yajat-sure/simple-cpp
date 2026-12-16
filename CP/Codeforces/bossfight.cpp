#include<iostream>
using namespace std;
int modefreq(int arr[],int num){
int k=0;
int modefreq=1;
for(int j=0;j<num;j++){
        int freq=0;
        for(int i=0;i<num;i++){
if(arr[j]==arr[i]){
        freq++;
        }}
if(freq>modefreq){modefreq=freq;k=j;}
}
return modefreq;
}
int mode(int arr[],int num){
int k=0;
int modefreq=1;
for(int j=0;j<num;j++){
        int freq=0;
        for(int i=0;i<num;i++){
if(arr[j]==arr[i]){
        freq++;
        }}
if(freq>modefreq){modefreq=freq;k=j;}
}
return arr[k];
}
int main(){
int numtest,ans[1000];
cin>>numtest;
for(int i=0;i<numtest;i++){ans[i]=0;}
for(int i=0;i<numtest;i++){
        int num,arr[1000],m;
        cin>>num;
        for(int j=0;j<num;j++){cin>>arr[j];}
        m=modefreq(arr,num);
        if(m<=num/2){for(int j=0;j<num;j++){ans[i]=arr[j]+ans[i];}}
        else{for(int j=0;j<num;j++){ans[i]=arr[j]+ans[i];}
        for(int k=0; k<(2*m-num-2);k++){ans[i]=ans[i]-mode(arr,num);}
        }
        }
for(int i=0;i<numtest;i++){
                cout<<ans[i]<<endl;
                }
return 0;
}



