#include<iostream>
using namespace std;

int basing(int n){
        if(n==0) return 1;
        return 2*basing(n-1);
        }
int main(){
int numtest;
cin>>numtest;
int* ans = new int[numtest];

for(int i=0;i<numtest;i++){
        int n;
        cin>>n;
        int* arr = new int[n];
        int ori=0;
        for(int j=0;j<n;j++){
                cin>>arr[j];
                ori=ori|arr[j];
                }
        int num[8],oris[8];
        bool pres[8];
        for(int j=0;j<8;j++){
                num[j]=0;
                oris[j]=0;
                pres[j]=0;
                }
        for(int j=0;j<8;j++){
                for(int k=0;k<n;k++){
                        if((arr[k]/basing(j))%2==1){
                                num[j]++;
                                if(!pres[j]) pres[j]=1;
                                oris[j]=oris[j]|arr[k];
                                } 
                        }
                }
        ans[i]=n;
        for(int j=7;j>=0;j--){
                if(ans[i]<num[j]) continue;
                if(!pres[j]) continue;
                int curr=oris[j],an=num[j];;
                for(int k=j;k<8;k++){
                        if(ori-curr<basing(j)) break;
                        if(!pres[k]) continue;
                        if((curr/basing(k))%2==1) continue;
                        curr=curr|oris[k];
                        an++;
                        
                        }
                ans[i]=min(ans[i],an);
                }
        ans[i]=n-ans[i];
        }
for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }
}
