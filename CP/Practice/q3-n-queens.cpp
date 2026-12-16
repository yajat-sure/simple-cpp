#include<iostream>
using namespace std;
void print(int arr[],int n){
        for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
                }
        cout<<endl;
        }
void queens(int arr[], bool used[], bool sub[], bool add[], int n, int use){
        if(use==n){
                print(arr,n);
                }
        for(int i=1;i<=n;i++){
                if(!used[i] && !sub[i-use+n] && !add[i+use]){
                        used[i]=1;
                        sub[i-use+n]=1;
                        add[i+use]=1;
                        arr[use]=i;
                        queens(arr,used,sub,add,n,use+1);
                        used[i]=0;
                        sub[i-use+n]=0;
                        add[i+use]=0;
                        }
                }
        }
int main(){
        int N;
        cin>>N;
        bool* used = new bool[2*N+1];
        bool* sub = new bool[2*N+1];
        bool* add = new bool[2*N+1];
        int* arr = new int[N];
        for(int i=0;i<=2*N;i++){
                used[i]=0;
                sub[i]=0;
                add[i]=0;
                }
        queens(arr,used,sub,add,N,0);
        return 0;
        }
