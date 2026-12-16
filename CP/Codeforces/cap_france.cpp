#include<iostream>
using namespace std;
int maxbinnum(int num){
        int ans=1,dr=-1;
        while(num>0){
                num/=2;
                dr++;
                }
        for(int i=0;i<dr;i++){
                ans*=2;
                }
        return ans;
        }
int maxnum(int arr[],int num){
        int ans=arr[0];
        for(int i=1;i<num;i++){
                if(ans<arr[i]) ans=arr[i];
                }
        return ans;
        }
int minnum(int arr[],int num){
        int ans=arr[0];
        for(int i=1;i<num;i++){
                if(ans>arr[i]) ans=arr[i];
                }
        return ans;
        }
int main(){
int numtest;
cin>>numtest;
int* ans = new int[numtest];
for(int i=0;i<numtest;i++){
        int num;
        cin>>num;
        int* arr = new int[num];
        for(int j=0;j<num;j++){
                cin>>arr[j];
                }
        int M=maxnum(arr,num),m=minnum(arr,num);
        if(M==m){
                ans[i]=arr[0];
                continue;
                }
        if(M==1 && m==0){
                ans[i]=1;
                continue;
                }
        int dif=0;
        while(maxbinnum(M)==maxbinnum(m)){
                int c=maxbinnum(m);
                dif+=c;
                M-=c;
                m-=c;
                if(M==1 && m==0) break;
                }
        int fit=2*maxbinnum(M)-1;
        ans[i]=fit|dif;
        }
for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }
return 0;
}
