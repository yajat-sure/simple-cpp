#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
int* a = new int[numtest];
int* b = new int[numtest];

for(int i=0;i<numtest;i++){
        int x,y;
        cin>>x>>y;
        a[i]=x-1;
        b[i]=y-1;
        }
for(int i=0;i<numtest;i++){
        cout<<a[i]<<" 1 "<<b[i];

        }
return 0;
}
