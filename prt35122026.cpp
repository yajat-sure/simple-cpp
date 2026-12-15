#include<iostream>
#include<map>
using namespace std;

int main(){
int numtest;
cin>>numtest;
long long int* ans = new long long int[numtest];

for(int i=0;i<numtest;i++){
        int n;
        cin>>n;
        int* arr = new int[n];
        int* sum = new int[n];
        int minsum,maxsum;
        for(int j=0;j<n;j++){
                cin>>arr[j];
                if(j==0){
                        sum[0]=arr[0];
                        minsum=sum[0];
                        maxsum=sum[0];
                }
                else{
                        sum[j]=sum[j-1]+arr[j];
                        if(minsum>sum[j]) minsum=sum[j];
                        if(maxsum<sum[j]) maxsum=sum[j];
                }
                }
        map<long long, int> freq;
        for(int j=0;j<n-1;j++){
                freq[sum[j]-minsum]++;
                }
        ans[i]=0;
        if(sum[n-1]==-1){
                int num1=0;
                for(int j=0;j<n;j++){
                        if(sum[j]==-1 && j+1<n){
                                ans[i]+=(n-2-j);
                                num1++;
                        }
                        if(sum[j]==0 && j>0){ 
                                ans[i]+=(j-num1);
                        }
                        }
                }
        else{
                for(int j=0;j<n-1;j++){
                        if(sum[j]==-1){
                                freq[-1-minsum]--;
                                continue;
                                }
                        if((sum[n-1]+1)%(sum[j]+1)==0){
                                freq[sum[j]-minsum]--;
                                ans[i]+=freq[((sum[j]*((sum[n-1]+1)/(sum[j]+1))))-minsum];

                                }
                        else freq[sum[j]-minsum]--;
                        }
                }
        }
for(int i=0;i<numtest;i++){
        cout<<ans[i]<<endl;
        }

}
