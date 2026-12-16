#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
int* left = new int[numtest];
int* right = new int[numtest];

for(int i=0;i<numtest;i++){
        int length,numlarge;
        cin>>length>>numlarge;
        int* arr = new int[length];
        for(int j=0;j<length;j++){
                cin>>arr[j];
                }
        int limit=length-numlarge;
        bool* check = new bool[limit+1];
        for(int j=0;j<=limit;j++){
                check[j]=false;
                }
        int replace;
        for(int j=0;j<=limit;j++){
                if(arr[j]>limit){
                        replace=j;
                        continue;
                        }       
                check[arr[j]]=true;
                }
        int lefty=-1;
        for(int j=0;j<=limit;j++){
                if(check[j]==false){
                        lefty=j;
                        break;
                        }
                }
        if(lefty==-1){
                left[i]=-1;
                continue;
                }
        left[i]=replace+1;
        for(int j=limit+1;j<length;j++){
                if(arr[j]==lefty){
                        right[i]=j+1;
                        break;
                        }
                }
        }
for(int i=0;i<numtest;i++){
        if(left[i]==-1){
                cout<<left[i]<<endl;
                continue;
                }
        cout<<left[i]<<" "<<right[i]<<endl;
        }
return 0;
}

