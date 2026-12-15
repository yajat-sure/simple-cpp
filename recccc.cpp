#include<iostream>
#include<vector>
using namespace std;

int answer(vector<int>& memo,vector<int>& arr,int index,int& length){
        if(index+1 == length) return memo[index]=index;
        if(memo[index] != -1) return memo[index];
        int w=index+1;
        while(arr[w]<=arr[index]){
                w=answer(memo,arr,w,length);
                if(w == answer(memo,arr,w,length)) break;
                }
        if(arr[w]<=arr[index]) return memo[index]=index;
        return memo[index]=w;
        }

int main(){
        int length;
        cin>>length;
        vector<int> arr(length),memo(length);
        for(int i=0;i<length;i++){
                cin>>arr[i];
                memo[i]=-1;
                }
        for(int i=0;i<length;i++){
                memo[i]=answer(memo,arr,i,length);
                }
        for(int i=0;i<length;i++){
                cout<<memo[i]-i<<endl;
                }
        }
