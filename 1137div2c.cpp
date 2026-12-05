#include<iostream>
using namespace std;

int main(){
int numtest;
cin>>numtest;
int* ans = new int[numtest];
for(int i=0;i<numtest;i++){
        int num;
        cin>>num;
        int* permute = new int[num];
        int* posn = new int[num];
        for(int j=0;j<num;j++){
                cin>>permute[j];
                posn[permute[j]-1]=j;
                }
        int* lefty = new int[num];
        int* righty = new int[num];
        for(int j=0;j<num;j++){
                
                }
        
        }


}
