#include<iostream>
using namespace std;
void Health(int arr[], bool used[], int use, int n, long long int &x,int alpha[]){
        if(use==n){
                long long int y;
                y=arr[0];
                if(n>1){
                for(int i=1;i<n;i++){
                if(arr[i]==arr[i-1]){
                y=y+arr[i];
                x=max(x,y);
                break;
                }
                else{y=y+arr[i];}
                x=max(x,y);
                } }
                else{x=max(x,y);}
        }
for(int i=1;i<=n;i++){
        if(!used[i]){
                used[i]=true;
                arr[use]=alpha[i];
                Health(arr, used, use+1, n,x,alpha);
                used[i]=false;
                }
        }
        }
int main(){
int numtest;
cin>>numtest;
long long int health[1000];
for(int j=0;j<numtest;j++){
int n;
cin>>n;
int arr[1000],alpha[1000];
bool used[1000];
health[j]=0;
for(int k=1;k<n+1;k++){used[k]=false;cin>>alpha[k];}
Health(arr,used,0,n,health[j],alpha);
}
for(int l=0;l<numtest;l++){
cout<<health[l]<<endl;
}
return 0;
}
