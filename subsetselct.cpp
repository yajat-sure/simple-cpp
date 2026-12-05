#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
int* answer = new int[numtest];

for(int i=0;i<numtest;i++){
        int length,minnum;
        cin>>length>>minnum;
        int* arr = new int[length];
        int* freq = new int[length+1];
        for(int j=0;j<length+1;j++){
                freq[j]=0;
                }
        for(int j=0;j<length;j++){
                cin>>arr[j];
                freq[arr[j]]++;
                }
        answer[i]=0;
        int* extra = new int[length+1];
        for(int j=0;j<length+1;j++){
                extra[j]=freq[j]-minnum;
                }
        int sum=extra[0];

        while(answer[i]<=length+1 && sum>=0){
        if(freq[answer[i]]==0) break;
        answer[i]++;
        sum+=extra[answer[i]];
        }
        }
for(int i=0;i<numtest;i++){
cout<<answer[i]<<endl;
}
}
