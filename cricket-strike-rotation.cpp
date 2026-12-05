#include<iostream>
using namespace std;
int main(){
int num_balls;
cin>>num_balls;
int scoreA=0,scoreB=0;
bool Abat=true;
for(int i=0;i<num_balls;i++){
        int score;
        cin>>score;
        if(Abat){
                scoreA+=score;
                if(score%2==1) Abat=0;
                }
        else{
                scoreB+=score;
                if(score%2==1) Abat=1;
                }
        if((i+1)%6==0){
                if(Abat) Abat=0;
                else Abat=1;
                }
        }
cout<<scoreA<<" "<<scoreB<<" ";
if(Abat) cout<<"A";
else cout<<"B";
return 0;
}
