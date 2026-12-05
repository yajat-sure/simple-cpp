#include<iostream>
using namespace std;
int main(){
int numtest;
long long int answer[10000];
cin>>numtest;
for(int i=0;i<numtest;i++){
        int arr[200000],length;
        cin>>length>>arr[0];
        answer[i]=arr[0];
        for(int j=1;j<length;j++){
                cin>>arr[j];
                if(answer[i]>arr[j]){answer[i]+=arr[j];}
                else{answer[i]=arr[j];}
                }
        }
for(int i=0;i<numtest;i++){cout<<answer[i]<<endl;}
return 0;
}
