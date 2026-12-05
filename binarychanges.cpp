#include<iostream>
using namespace std;
int main(){
int numtest;
cin>>numtest;
int answer[100];
for(int i=0;i<numtest;i++){
        int length,check=1;
        string bin;
        cin>>length;
        cin>>bin;
        for(int j=1;j<length && check!=3;j++){
                if(bin[j]!=bin[j-1]){check++;}
                }
        if(check==2){answer[i]=2;}
        else{answer[i]=1;}
        }
for(int i=0;i<numtest;i++){
cout<<answer[i]<<endl;
}
return 0;
}
