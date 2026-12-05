#include<iostream>
#include<vector>
#include<cstring>
using namespace std;
vector<vector<int>>memo;
int maximum(int arr[],int i,int j){
int ans=arr[j];
for(int k=i;k<j;k++){
        ans=max(ans,arr[k]);
        }
return ans;
}
int next_big_index(int arr[],int i,int length){
int ans=i;
for(int j=i+1;j<length;j++){
        if(arr[j]>arr[i]){
                ans=j;
                break;
                }
        }
return ans;
}
int index_for_max(int arr[],int i,int j){
int ans=j;
for(int k=i;k<j;k++){
        if(arr[k]>arr[ans]){
        ans=k;
        }
        }
return ans;
}
int max_index_reached(int arr[],int i,int length){
return index_for_max(arr,i,length-1);
}
int min_steps_funcn(int arr[],int i,int j,int length){
if(i>j) return 1;
if(j>max_index_reached(arr,i,length)) return 0;
if(i==j) return 0;
if(j==next_big_index(arr,i,length)) return 1;
if(memo[i][j]!=-1) return memo[i][j];
int ans=length;
int next=next_big_index(arr,i,length);
if(min_steps_funcn(arr,next,j,length)!=0) ans=min(ans,min_steps_funcn(arr,next,j,length));
for(int k=0;k<i;k++){
if(k!=index_for_max(arr,k,next)) continue;
if(min_steps_funcn(arr,k,j,length) !=0) ans=min(ans,min_steps_funcn(arr,k,j,length));
}
return memo[i][j]=ans+1;
}

int main(){
int test;
long long int answer[10000];
cin>>test;
for(int i=0;i<test;i++){
        int n;
        cin>>n;
        int* tests=new int[n];
        answer[i]=0;
        for(int j=0;j<n;j++){
                cin>>tests[j];
                }
        memo.assign(n, vector<int>(n, -1));
        for(int k=0;k<n;k++){
                for(int j=0;j<n;j++){
                answer[i]=answer[i]+min_steps_funcn(tests,k,j,n);
                }
                } 
        }
for(int i=0;i<test;i++){cout<<answer[i]<<endl;}
return 0;
}

