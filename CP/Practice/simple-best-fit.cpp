#include<iostream>
using namespace std;
int main(){
int num_memo;
cin>>num_memo;
int* arr= new int[num_memo];
for(int i=0;i<num_memo;i++){
        cin>>arr[i];
        }
int process,minmemo,ans=-1;
cin>>process;
for(int i=0;i<num_memo;i++){
        if(arr[i]==process){
                ans=i;
                break;
                }
        if(arr[i]>process){
                if(ans==-1){
                        minmemo=arr[i];
                        ans=i;
                        }
                if(minmemo>arr[i]){
                        minmemo=arr[i];
                        ans=i;
                        }
                }
        }
cout<<ans;
return 0;
}
