#include<iostream>
#include<string>
using namespace std;
int main(){
int numtest,length[100000],answer[100000];
string domino[100000];
cin>>numtest;
for(int i=0;i<numtest;i++){
        cin>>length[i];
        cin>>domino[i];
        answer[i]=0;
        bool checkerodd=1,checkereven=1;
        int possibilityodd=2,possibilityeven=2;
        for(int j=2;j<length[i];j+=2){
                for(int k=2;k<=j;k+=4){
                if(domino[i][j]==domino[i][j-k] && domino[i][j] !='?'){checkerodd=0;break;}}
                for(int k=4;k<=j;k+=4){if(domino[i][j] !='?' && domino[i][j]!=domino[i][j-k]&& domino[i][j-k]!='?'){checkerodd=0;break;}}
                if(domino[i][j]!='?'){possibilityodd=1;
                }
                }
        for(int j=3;j<length[i];j+=2){
                for(int k=2;k<=j;k+=4){
                if(domino[i][j] !='?' && domino[i][j]==domino[i][j-k]){checkereven=0;break;}}
                for(int k=4;k<=j;k+=4){if(domino[i][j] !='?' && domino[i][j-k]!='?' && domino[i][j]!=domino[i][j-k]){checkereven=0;break;}}
                if(domino[i][j]!='?'){
                        possibilityeven=1;
                }
                }
        if(domino[i][0] !='?'){possibilityodd=1;}
        if(domino[i][1] !='?'){possibilityeven=1;}
        if(length[i]==3){checkereven=1;}
        if(checkerodd==1 && checkereven==1){answer[i]=answer[i]+possibilityodd*possibilityeven;}
        if(length[i]==2){
                        if(domino[i][0] !='?'){possibilityodd=1;}
                        if(domino[i][1] !='?'){possibilityeven=1;}
                        answer[i]=possibilityodd*possibilityeven;
                        }
        }
for(int k=0;k<numtest;k++){
cout<<answer[k]<<endl;
}
return 0;
}

