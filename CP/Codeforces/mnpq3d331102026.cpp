#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
int* ans = new int[numtest];

for(int i=0;i<numtest;i++){
        int length;
        cin>>length;
        int* arr = new int[length];
        int max=0;
        bool present=0;
        for(int j=0;j<length;j++){
                cin>>arr[j];
                max+=arr[j];
                if(!present && arr[j]>1 && j>0 && j<length-1) present=1;
                }
        if(present) ans[i]=max-1;
        else if(arr[0]>1 || arr[length-1]>1) ans[i]=max+1-length;
        else ans[i]=-1;
        }
for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }
return 0;
}
