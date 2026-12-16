#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
int* ans = new int[numtest];
for(int i=0;i<numtest;i++){
        int num,numeven=0;
        int totalsum=0;
        cin>>num;
        int* arr = new int[num];
        for(int j=0;j<num;j++){
                cin>>arr[j];
                totalsum+=(arr[j]%2);
                if(arr[j]%2==0) numeven++;
                }
        if(totalsum%2==0 || numeven>1 || (numeven==1 && num>2)){
                ans[i]=1;
                continue;
                }
        if(numeven==0){
                if(num==3) ans[i]=2;
                else ans[i]=1;
                continue;
                }
        ans[i]=2;
        }
for(int i=0;i<numtest;i++){
        if(ans[i]==1) cout<<"Moggity"<<endl;
        else cout<<"Larpity"<<endl;
        }
return 0;
}
