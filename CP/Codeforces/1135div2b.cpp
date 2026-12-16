#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
int* ans = new int[numtest];

for(int i=0;i<numtest;i++){
        int num,k;
        cin>>num>>k;
        int* arr = new int[num];
        int* maxsame = new int[num];
        for(int j=0;j<num;j++){
                cin>>arr[j];
                maxsame[j]=1;
                }
        ans[i]=0;
        int curr=0,comp=arr[0];
        maxsame[0]=0;
        for(int j=0;j<num;j++){
                if(arr[j]==comp){
                        maxsame[curr]++;
                        continue;
                        }
                comp=arr[j];
                curr=j;
                }
        for(int j=1;j<num;j++){
                maxsame[j]=max(maxsame[j-1]-1,maxsame[j]);
                }
        for(int j=0;j<k;j++){
                if(maxsame[j]>=(num-k+1)) ans[i]++;
                }
        
        }
for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;

        }
return 0;
}
