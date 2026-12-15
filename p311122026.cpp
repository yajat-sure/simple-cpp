#include<iostream>
using namespace std;

int main(){
        int numtest;
        cin>>numtest;
        string* ans = new string[numtest];

        for(int i=0;i<numtest;i++){
                int num,x;
                cin>>num>>x;
                long long int* arr = new long long int[num];
                long long int checked=-1;
                ans[i]="";
                for(int j=0;j<num;j++){
                        cin>>arr[j];
                        if(arr[j]>=checked){
                                ans[i]+='-';
                                checked=arr[j];
                                continue;
                                }
                        if(arr[j]==1){
                                if(checked>x+1){
                                        ans[i]="-1";
                                        for(int k=j+1;k<num;k++){
                                                cin>>arr[k];
                                                }
                                        break;
                                        }
                                if(checked==x+1) ans[i]+='+';
                                else ans[i]+='*';
                                if(checked<x+1) checked=x;
                                continue;

                                }
                        if((arr[j]+x)>=checked){
                                checked=arr[j]+x;
                                ans[i]+='+';
                                continue;
                                }
                        if(arr[j]*x>=checked){
                                checked=arr[j]*x;
                                ans[i]+='*';
                                continue;
                                }
                        ans[i]="-1";
                        for(int k=j+1;k<num;k++){
                                cin>>arr[k];
                                }
                        break;
                        }
                }
        for(int i=0;i<numtest;i++){
                cout<<ans[i]<<endl;
                }
        }
