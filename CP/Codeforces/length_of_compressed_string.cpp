#include<iostream>
using namespace std;
int main(){
int numtest;
cin>>numtest;
int answer[10000];
for(int i=0;i<numtest;i++){
        int length;
        cin>>length;
        string given;
        cin>>given;
        answer[i]=1;
        bool poss=0,poss2=0;;
        for(int j=1;j<length;j++){
        if(given[j]!=given[j-1]){answer[i]++;}
        if(given[j]!=given[j+1] && j+1<length && given[j]!=given[j-1]){if(given[j-1]==given[j+1]){poss2=1;}poss=1;}
        }
        if(poss2==0&&poss==1){answer[i]--;}
        if(poss2==1){answer[i]-=2;}
        }
for(int i=0;i<numtest;i++){cout<<answer[i]<<endl;}
return 0;
}
