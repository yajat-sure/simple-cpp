#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
int* answer = new int[numtest];
for(int i=0;i<numtest;i++){
        int length;
        cin>>length;
        int* arr = new int[length];
        cin>>arr[0];
        int mini=arr[0],nummin=1;
        for(int j=1;j<length;j++){
                cin>>arr[j];
                if(mini>arr[j]){
                        nummin=1;
                        mini=arr[j];
                        continue;
                        }
                if(mini==arr[j]) nummin++;
                }
        if(mini==0){
                answer[i]=length;
                continue;
                }
        if(length>mini){
                answer[i]=length;
                }
        else answer[i]=0;
        }
for(int i=0;i<numtest;i++){
        cout<<answer[i]<<endl;
        }
return 0;
}
